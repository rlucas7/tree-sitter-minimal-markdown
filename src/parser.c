#include "tree_sitter/parser.h"

#if defined(__GNUC__) || defined(__clang__)
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Wmissing-field-initializers"
#endif

#define LANGUAGE_VERSION 14
#define STATE_COUNT 10
#define LARGE_STATE_COUNT 8
#define SYMBOL_COUNT 10
#define ALIAS_COUNT 0
#define TOKEN_COUNT 6
#define EXTERNAL_TOKEN_COUNT 0
#define FIELD_COUNT 0
#define MAX_ALIAS_SEQUENCE_LENGTH 2
#define PRODUCTION_ID_COUNT 1

enum ts_symbol_identifiers {
  sym_heading = 1,
  sym_text_line = 2,
  anon_sym_LF = 3,
  sym_blank = 4,
  sym_code_fence = 5,
  sym_source_file = 6,
  sym_paragraph = 7,
  aux_sym_source_file_repeat1 = 8,
  aux_sym_paragraph_repeat1 = 9,
};

static const char * const ts_symbol_names[] = {
  [ts_builtin_sym_end] = "end",
  [sym_heading] = "heading",
  [sym_text_line] = "text_line",
  [anon_sym_LF] = "\n",
  [sym_blank] = "blank",
  [sym_code_fence] = "code_fence",
  [sym_source_file] = "source_file",
  [sym_paragraph] = "paragraph",
  [aux_sym_source_file_repeat1] = "source_file_repeat1",
  [aux_sym_paragraph_repeat1] = "paragraph_repeat1",
};

static const TSSymbol ts_symbol_map[] = {
  [ts_builtin_sym_end] = ts_builtin_sym_end,
  [sym_heading] = sym_heading,
  [sym_text_line] = sym_text_line,
  [anon_sym_LF] = anon_sym_LF,
  [sym_blank] = sym_blank,
  [sym_code_fence] = sym_code_fence,
  [sym_source_file] = sym_source_file,
  [sym_paragraph] = sym_paragraph,
  [aux_sym_source_file_repeat1] = aux_sym_source_file_repeat1,
  [aux_sym_paragraph_repeat1] = aux_sym_paragraph_repeat1,
};

static const TSSymbolMetadata ts_symbol_metadata[] = {
  [ts_builtin_sym_end] = {
    .visible = false,
    .named = true,
  },
  [sym_heading] = {
    .visible = true,
    .named = true,
  },
  [sym_text_line] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_LF] = {
    .visible = true,
    .named = false,
  },
  [sym_blank] = {
    .visible = true,
    .named = true,
  },
  [sym_code_fence] = {
    .visible = true,
    .named = true,
  },
  [sym_source_file] = {
    .visible = true,
    .named = true,
  },
  [sym_paragraph] = {
    .visible = true,
    .named = true,
  },
  [aux_sym_source_file_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_paragraph_repeat1] = {
    .visible = false,
    .named = false,
  },
};

static const TSSymbol ts_alias_sequences[PRODUCTION_ID_COUNT][MAX_ALIAS_SEQUENCE_LENGTH] = {
  [0] = {0},
};

static const uint16_t ts_non_terminal_alias_map[] = {
  0,
};

static const TSStateId ts_primary_state_ids[STATE_COUNT] = {
  [0] = 0,
  [1] = 1,
  [2] = 2,
  [3] = 3,
  [4] = 4,
  [5] = 5,
  [6] = 6,
  [7] = 7,
  [8] = 8,
  [9] = 9,
};

static bool ts_lex(TSLexer *lexer, TSStateId state) {
  START_LEXER();
  eof = lexer->eof(lexer);
  switch (state) {
    case 0:
      if (eof) ADVANCE(10);
      if (lookahead == '\n') ADVANCE(19);
      if (lookahead == '#') ADVANCE(5);
      if (lookahead == '`') ADVANCE(7);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(14);
      if (lookahead != 0) ADVANCE(18);
      END_STATE();
    case 1:
      if (lookahead == '\n') ADVANCE(3);
      if (lookahead == '`') ADVANCE(21);
      if (lookahead != 0) ADVANCE(4);
      END_STATE();
    case 2:
      if (lookahead == '\n') ADVANCE(3);
      if (lookahead == '`') ADVANCE(1);
      if (lookahead != 0) ADVANCE(4);
      END_STATE();
    case 3:
      if (lookahead == '\n') ADVANCE(3);
      if (lookahead == '`') ADVANCE(2);
      if (lookahead != 0) ADVANCE(4);
      END_STATE();
    case 4:
      if (lookahead == '\n') ADVANCE(3);
      if (lookahead != 0) ADVANCE(4);
      END_STATE();
    case 5:
      if (lookahead == ' ') ADVANCE(11);
      if (lookahead == '#') ADVANCE(5);
      END_STATE();
    case 6:
      if (lookahead == '`') ADVANCE(4);
      END_STATE();
    case 7:
      if (lookahead == '`') ADVANCE(6);
      END_STATE();
    case 8:
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(17);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '#' &&
          lookahead != '`') ADVANCE(18);
      END_STATE();
    case 9:
      if (eof) ADVANCE(10);
      if (lookahead == '\n') ADVANCE(20);
      if (lookahead == '#') ADVANCE(5);
      if (lookahead == '`') ADVANCE(7);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(14);
      if (lookahead != 0) ADVANCE(18);
      END_STATE();
    case 10:
      ACCEPT_TOKEN(ts_builtin_sym_end);
      END_STATE();
    case 11:
      ACCEPT_TOKEN(sym_heading);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(11);
      END_STATE();
    case 12:
      ACCEPT_TOKEN(sym_text_line);
      if (lookahead == '\n') ADVANCE(3);
      if (lookahead != 0) ADVANCE(12);
      END_STATE();
    case 13:
      ACCEPT_TOKEN(sym_text_line);
      if (lookahead == ' ') ADVANCE(11);
      if (lookahead == '#') ADVANCE(13);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(18);
      END_STATE();
    case 14:
      ACCEPT_TOKEN(sym_text_line);
      if (lookahead == '#') ADVANCE(13);
      if (lookahead == '`') ADVANCE(16);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(14);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(18);
      END_STATE();
    case 15:
      ACCEPT_TOKEN(sym_text_line);
      if (lookahead == '`') ADVANCE(12);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(18);
      END_STATE();
    case 16:
      ACCEPT_TOKEN(sym_text_line);
      if (lookahead == '`') ADVANCE(15);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(18);
      END_STATE();
    case 17:
      ACCEPT_TOKEN(sym_text_line);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(17);
      if (lookahead == '#' ||
          lookahead == '`') ADVANCE(18);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(18);
      END_STATE();
    case 18:
      ACCEPT_TOKEN(sym_text_line);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(18);
      END_STATE();
    case 19:
      ACCEPT_TOKEN(anon_sym_LF);
      if (lookahead == '\n') ADVANCE(20);
      END_STATE();
    case 20:
      ACCEPT_TOKEN(sym_blank);
      if (lookahead == '\n') ADVANCE(20);
      END_STATE();
    case 21:
      ACCEPT_TOKEN(sym_code_fence);
      if (lookahead == '\n') ADVANCE(3);
      if (lookahead != 0) ADVANCE(4);
      END_STATE();
    default:
      return false;
  }
}

static const TSLexMode ts_lex_modes[STATE_COUNT] = {
  [0] = {.lex_state = 0},
  [1] = {.lex_state = 9},
  [2] = {.lex_state = 0},
  [3] = {.lex_state = 9},
  [4] = {.lex_state = 0},
  [5] = {.lex_state = 9},
  [6] = {.lex_state = 0},
  [7] = {.lex_state = 0},
  [8] = {.lex_state = 0},
  [9] = {.lex_state = 8},
};

static const uint16_t ts_parse_table[LARGE_STATE_COUNT][SYMBOL_COUNT] = {
  [0] = {
    [ts_builtin_sym_end] = ACTIONS(1),
    [sym_heading] = ACTIONS(1),
    [sym_text_line] = ACTIONS(1),
    [anon_sym_LF] = ACTIONS(1),
    [sym_blank] = ACTIONS(1),
    [sym_code_fence] = ACTIONS(1),
  },
  [1] = {
    [sym_source_file] = STATE(8),
    [sym_paragraph] = STATE(3),
    [aux_sym_source_file_repeat1] = STATE(3),
    [ts_builtin_sym_end] = ACTIONS(3),
    [sym_heading] = ACTIONS(5),
    [sym_text_line] = ACTIONS(7),
    [sym_blank] = ACTIONS(5),
    [sym_code_fence] = ACTIONS(5),
  },
  [2] = {
    [aux_sym_paragraph_repeat1] = STATE(4),
    [ts_builtin_sym_end] = ACTIONS(9),
    [sym_heading] = ACTIONS(11),
    [sym_text_line] = ACTIONS(11),
    [anon_sym_LF] = ACTIONS(13),
    [sym_blank] = ACTIONS(11),
    [sym_code_fence] = ACTIONS(11),
  },
  [3] = {
    [sym_paragraph] = STATE(5),
    [aux_sym_source_file_repeat1] = STATE(5),
    [ts_builtin_sym_end] = ACTIONS(15),
    [sym_heading] = ACTIONS(17),
    [sym_text_line] = ACTIONS(7),
    [sym_blank] = ACTIONS(17),
    [sym_code_fence] = ACTIONS(17),
  },
  [4] = {
    [aux_sym_paragraph_repeat1] = STATE(6),
    [ts_builtin_sym_end] = ACTIONS(19),
    [sym_heading] = ACTIONS(21),
    [sym_text_line] = ACTIONS(21),
    [anon_sym_LF] = ACTIONS(13),
    [sym_blank] = ACTIONS(21),
    [sym_code_fence] = ACTIONS(21),
  },
  [5] = {
    [sym_paragraph] = STATE(5),
    [aux_sym_source_file_repeat1] = STATE(5),
    [ts_builtin_sym_end] = ACTIONS(23),
    [sym_heading] = ACTIONS(25),
    [sym_text_line] = ACTIONS(28),
    [sym_blank] = ACTIONS(25),
    [sym_code_fence] = ACTIONS(25),
  },
  [6] = {
    [aux_sym_paragraph_repeat1] = STATE(6),
    [ts_builtin_sym_end] = ACTIONS(31),
    [sym_heading] = ACTIONS(33),
    [sym_text_line] = ACTIONS(33),
    [anon_sym_LF] = ACTIONS(35),
    [sym_blank] = ACTIONS(33),
    [sym_code_fence] = ACTIONS(33),
  },
  [7] = {
    [ts_builtin_sym_end] = ACTIONS(31),
    [sym_heading] = ACTIONS(33),
    [sym_text_line] = ACTIONS(33),
    [anon_sym_LF] = ACTIONS(33),
    [sym_blank] = ACTIONS(33),
    [sym_code_fence] = ACTIONS(33),
  },
};

static const uint16_t ts_small_parse_table[] = {
  [0] = 1,
    ACTIONS(38), 1,
      ts_builtin_sym_end,
  [4] = 1,
    ACTIONS(40), 1,
      sym_text_line,
};

static const uint32_t ts_small_parse_table_map[] = {
  [SMALL_STATE(8)] = 0,
  [SMALL_STATE(9)] = 4,
};

static const TSParseActionEntry ts_parse_actions[] = {
  [0] = {.entry = {.count = 0, .reusable = false}},
  [1] = {.entry = {.count = 1, .reusable = false}}, RECOVER(),
  [3] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_source_file, 0),
  [5] = {.entry = {.count = 1, .reusable = false}}, SHIFT(3),
  [7] = {.entry = {.count = 1, .reusable = false}}, SHIFT(2),
  [9] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_paragraph, 1),
  [11] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_paragraph, 1),
  [13] = {.entry = {.count = 1, .reusable = false}}, SHIFT(9),
  [15] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_source_file, 1),
  [17] = {.entry = {.count = 1, .reusable = false}}, SHIFT(5),
  [19] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_paragraph, 2),
  [21] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_paragraph, 2),
  [23] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2),
  [25] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_source_file_repeat1, 2), SHIFT_REPEAT(5),
  [28] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_source_file_repeat1, 2), SHIFT_REPEAT(2),
  [31] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_paragraph_repeat1, 2),
  [33] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_paragraph_repeat1, 2),
  [35] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_paragraph_repeat1, 2), SHIFT_REPEAT(9),
  [38] = {.entry = {.count = 1, .reusable = true}},  ACCEPT_INPUT(),
  [40] = {.entry = {.count = 1, .reusable = true}}, SHIFT(7),
};

#ifdef __cplusplus
extern "C" {
#endif
#ifdef _WIN32
#define extern __declspec(dllexport)
#endif

extern const TSLanguage *tree_sitter_markdownsimple(void) {
  static const TSLanguage language = {
    .version = LANGUAGE_VERSION,
    .symbol_count = SYMBOL_COUNT,
    .alias_count = ALIAS_COUNT,
    .token_count = TOKEN_COUNT,
    .external_token_count = EXTERNAL_TOKEN_COUNT,
    .state_count = STATE_COUNT,
    .large_state_count = LARGE_STATE_COUNT,
    .production_id_count = PRODUCTION_ID_COUNT,
    .field_count = FIELD_COUNT,
    .max_alias_sequence_length = MAX_ALIAS_SEQUENCE_LENGTH,
    .parse_table = &ts_parse_table[0][0],
    .small_parse_table = ts_small_parse_table,
    .small_parse_table_map = ts_small_parse_table_map,
    .parse_actions = ts_parse_actions,
    .symbol_names = ts_symbol_names,
    .symbol_metadata = ts_symbol_metadata,
    .public_symbol_map = ts_symbol_map,
    .alias_map = ts_non_terminal_alias_map,
    .alias_sequences = &ts_alias_sequences[0][0],
    .lex_modes = ts_lex_modes,
    .lex_fn = ts_lex,
    .primary_state_ids = ts_primary_state_ids,
  };
  return &language;
}
#ifdef __cplusplus
}
#endif
