module.exports = grammar({
  name: 'markdownsimple',

  // Make spaces/tabs extras but keep newlines significant so we can detect
  // paragraph boundaries.
  extras: $ => [/[ \t]+/],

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

  // A code line inside a fenced code block. This is either an empty line
  // (represented by the newline literal) or a non-backtick-starting line
  // followed by a newline. We avoid matching lines that begin with a
  // backtick so the closing fence (```) remains distinct.
  code_line: _ => choice('\n', seq(/[^`\n][^\n]*/, '\n')),

  // Code text: a named rule (sequence of code_line entries). We expose
  // this as a node so queries can target it for injections.
  code_text: $ => repeat1($.code_line),

  // Optional info string after the opening fence (commonly used to
  // indicate the language, e.g. ```js or ```javascript).
  info_string: $ => /[^\n]+/,

  // Fenced code block: a structured node that captures the opening fence
  // (optional language id), a `code_text` child, and a closing fence.
  code_fence: $ => seq(
    '```', optional(field('info_string', $.info_string)), '\n',
    optional(field('code_text', $.code_text)),
    '```'
  ),
  }
});

