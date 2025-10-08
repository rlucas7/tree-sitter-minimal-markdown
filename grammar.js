module.exports = grammar({
  name: 'markdownsimple',

  // Make spaces/tabs extras but keep newlines significant so we can detect
  // paragraph boundaries.
  extras: $ => [/[ \t]+/],

  // Resolve ambiguous sequences where a series of lines could be parsed as
  // either a `code_fence` or a `paragraph` by declaring an explicit
  // conflict. This helps the generator build the parse tables.
  conflicts: $ => [[$.code_fence, $.paragraph]],

  rules: {
  // A file is a sequence of headings, code fences, paragraphs, and blank
  // lines. Put `code_fence` before `paragraph` so fence openings aren't
  // consumed by paragraph/text rules.
  source_file: $ => repeat(choice($.heading, $.code_fence, $.paragraph, $.blank)),

    // A heading is a line that starts with one or more `#` followed by a
    // space and the rest of the line.
    heading: _ => token(seq(repeat1('#'), ' ', /[^\n]*/)),

  // A text line: any single line that does not start with `#` or a backtick
  // (so that code fence opening lines starting with ``` aren't consumed
  // by paragraph rules).
  text_line: _ => token(/[^#`\n][^\n]*/),

  // A paragraph is one or more consecutive text lines separated by a
  // single newline. Paragraphs stop at blank lines, headings or fences.
  paragraph: $ => seq($.text_line, repeat(seq('\n', $.text_line))),

    // A blank line (one or more newlines) so the grammar doesn't produce
    // ERROR nodes for empty lines between blocks.
    blank: _ => token(/\n+/),

  // Fenced code block: a single token matching an opening fence line,
  // zero or more content lines (including empty lines), and a closing
  // fence line. This allows blank lines inside code fences.
  code_fence: _ => token(/```[^\n]*\n(?:[^\n]*\n)*```/),
  }
});

