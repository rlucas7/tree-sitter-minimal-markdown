#include "tree_sitter/parser.h"

#if defined(__GNUC__) || defined(__clang__)
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Wmissing-field-initializers"
#endif

#define LANGUAGE_VERSION 14
#define STATE_COUNT 25
#define LARGE_STATE_COUNT 2
#define SYMBOL_COUNT 16
#define ALIAS_COUNT 0
#define TOKEN_COUNT 8
#define EXTERNAL_TOKEN_COUNT 0
#define FIELD_COUNT 2
#define MAX_ALIAS_SEQUENCE_LENGTH 5
#define PRODUCTION_ID_COUNT 4

enum ts_symbol_identifiers {
  sym_heading = 1,
  sym_text_line = 2,
  anon_sym_LF = 3,
  sym_blank = 4,
  aux_sym_code_line_token1 = 5,
  sym_info_string = 6,
  anon_sym_BQUOTE_BQUOTE_BQUOTE = 7,
  sym_source_file = 8,
  sym_paragraph = 9,
  sym_code_line = 10,
  sym_code_text = 11,
  sym_code_fence = 12,
  aux_sym_source_file_repeat1 = 13,
  aux_sym_paragraph_repeat1 = 14,
  aux_sym_code_text_repeat1 = 15,
};

static const char * const ts_symbol_names[] = {
  [ts_builtin_sym_end] = "end",
  [sym_heading] = "heading",
  [sym_text_line] = "text_line",
  [anon_sym_LF] = "\n",
  [sym_blank] = "blank",
  [aux_sym_code_line_token1] = "code_line_token1",
  [sym_info_string] = "info_string",
  [anon_sym_BQUOTE_BQUOTE_BQUOTE] = "```",
  [sym_source_file] = "source_file",
  [sym_paragraph] = "paragraph",
  [sym_code_line] = "code_line",
  [sym_code_text] = "code_text",
  [sym_code_fence] = "code_fence",
  [aux_sym_source_file_repeat1] = "source_file_repeat1",
  [aux_sym_paragraph_repeat1] = "paragraph_repeat1",
  [aux_sym_code_text_repeat1] = "code_text_repeat1",
};

static const TSSymbol ts_symbol_map[] = {
  [ts_builtin_sym_end] = ts_builtin_sym_end,
  [sym_heading] = sym_heading,
  [sym_text_line] = sym_text_line,
  [anon_sym_LF] = anon_sym_LF,
  [sym_blank] = sym_blank,
  [aux_sym_code_line_token1] = aux_sym_code_line_token1,
  [sym_info_string] = sym_info_string,
  [anon_sym_BQUOTE_BQUOTE_BQUOTE] = anon_sym_BQUOTE_BQUOTE_BQUOTE,
  [sym_source_file] = sym_source_file,
  [sym_paragraph] = sym_paragraph,
  [sym_code_line] = sym_code_line,
  [sym_code_text] = sym_code_text,
  [sym_code_fence] = sym_code_fence,
  [aux_sym_source_file_repeat1] = aux_sym_source_file_repeat1,
  [aux_sym_paragraph_repeat1] = aux_sym_paragraph_repeat1,
  [aux_sym_code_text_repeat1] = aux_sym_code_text_repeat1,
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
  [aux_sym_code_line_token1] = {
    .visible = false,
    .named = false,
  },
  [sym_info_string] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_BQUOTE_BQUOTE_BQUOTE] = {
    .visible = true,
    .named = false,
  },
  [sym_source_file] = {
    .visible = true,
    .named = true,
  },
  [sym_paragraph] = {
    .visible = true,
    .named = true,
  },
  [sym_code_line] = {
    .visible = true,
    .named = true,
  },
  [sym_code_text] = {
    .visible = true,
    .named = true,
  },
  [sym_code_fence] = {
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
  [aux_sym_code_text_repeat1] = {
    .visible = false,
    .named = false,
  },
};

enum ts_field_identifiers {
  field_code_text = 1,
  field_info_string = 2,
};

static const char * const ts_field_names[] = {
  [0] = NULL,
  [field_code_text] = "code_text",
  [field_info_string] = "info_string",
};

static const TSFieldMapSlice ts_field_map_slices[PRODUCTION_ID_COUNT] = {
  [1] = {.index = 0, .length = 1},
  [2] = {.index = 1, .length = 1},
  [3] = {.index = 2, .length = 2},
};

static const TSFieldMapEntry ts_field_map_entries[] = {
  [0] =
    {field_code_text, 2},
  [1] =
    {field_info_string, 1},
  [2] =
    {field_code_text, 3},
    {field_info_string, 1},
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
  [10] = 10,
  [11] = 11,
  [12] = 12,
  [13] = 13,
  [14] = 14,
  [15] = 15,
  [16] = 16,
  [17] = 17,
  [18] = 18,
  [19] = 19,
  [20] = 20,
  [21] = 21,
  [22] = 22,
  [23] = 23,
  [24] = 24,
};

static bool ts_lex(TSLexer *lexer, TSStateId state) {
  START_LEXER();
  eof = lexer->eof(lexer);
  switch (state) {
    case 0:
      if (eof) ADVANCE(9);
      if (lookahead == '\n') ADVANCE(18);
      if (lookahead == '#') ADVANCE(4);
      if (lookahead == '`') ADVANCE(6);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(12);
      if (lookahead != 0) ADVANCE(16);
      END_STATE();
    case 1:
      if (lookahead == '\n') ADVANCE(17);
      if (lookahead == '`') ADVANCE(6);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(20);
      if (lookahead != 0) ADVANCE(23);
      END_STATE();
    case 2:
      if (lookahead == '\n') ADVANCE(17);
      if (lookahead == '`') ADVANCE(6);
      if (lookahead == '\t' ||
          lookahead == ' ') SKIP(2)
      END_STATE();
    case 3:
      if (lookahead == '\n') ADVANCE(17);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(24);
      if (lookahead != 0) ADVANCE(25);
      END_STATE();
    case 4:
      if (lookahead == ' ') ADVANCE(10);
      if (lookahead == '#') ADVANCE(4);
      END_STATE();
    case 5:
      if (lookahead == '`') ADVANCE(26);
      END_STATE();
    case 6:
      if (lookahead == '`') ADVANCE(5);
      END_STATE();
    case 7:
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(15);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '#' &&
          lookahead != '`') ADVANCE(16);
      END_STATE();
    case 8:
      if (eof) ADVANCE(9);
      if (lookahead == '\n') ADVANCE(19);
      if (lookahead == '#') ADVANCE(4);
      if (lookahead == '`') ADVANCE(6);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(12);
      if (lookahead != 0) ADVANCE(16);
      END_STATE();
    case 9:
      ACCEPT_TOKEN(ts_builtin_sym_end);
      END_STATE();
    case 10:
      ACCEPT_TOKEN(sym_heading);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(10);
      END_STATE();
    case 11:
      ACCEPT_TOKEN(sym_text_line);
      if (lookahead == ' ') ADVANCE(10);
      if (lookahead == '#') ADVANCE(11);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(16);
      END_STATE();
    case 12:
      ACCEPT_TOKEN(sym_text_line);
      if (lookahead == '#') ADVANCE(11);
      if (lookahead == '`') ADVANCE(14);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(12);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(16);
      END_STATE();
    case 13:
      ACCEPT_TOKEN(sym_text_line);
      if (lookahead == '`') ADVANCE(27);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(16);
      END_STATE();
    case 14:
      ACCEPT_TOKEN(sym_text_line);
      if (lookahead == '`') ADVANCE(13);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(16);
      END_STATE();
    case 15:
      ACCEPT_TOKEN(sym_text_line);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(15);
      if (lookahead == '#' ||
          lookahead == '`') ADVANCE(16);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(16);
      END_STATE();
    case 16:
      ACCEPT_TOKEN(sym_text_line);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(16);
      END_STATE();
    case 17:
      ACCEPT_TOKEN(anon_sym_LF);
      END_STATE();
    case 18:
      ACCEPT_TOKEN(anon_sym_LF);
      if (lookahead == '\n') ADVANCE(19);
      END_STATE();
    case 19:
      ACCEPT_TOKEN(sym_blank);
      if (lookahead == '\n') ADVANCE(19);
      END_STATE();
    case 20:
      ACCEPT_TOKEN(aux_sym_code_line_token1);
      if (lookahead == '`') ADVANCE(22);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(20);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(23);
      END_STATE();
    case 21:
      ACCEPT_TOKEN(aux_sym_code_line_token1);
      if (lookahead == '`') ADVANCE(28);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(23);
      END_STATE();
    case 22:
      ACCEPT_TOKEN(aux_sym_code_line_token1);
      if (lookahead == '`') ADVANCE(21);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(23);
      END_STATE();
    case 23:
      ACCEPT_TOKEN(aux_sym_code_line_token1);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(23);
      END_STATE();
    case 24:
      ACCEPT_TOKEN(sym_info_string);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(24);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(25);
      END_STATE();
    case 25:
      ACCEPT_TOKEN(sym_info_string);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(25);
      END_STATE();
    case 26:
      ACCEPT_TOKEN(anon_sym_BQUOTE_BQUOTE_BQUOTE);
      END_STATE();
    case 27:
      ACCEPT_TOKEN(anon_sym_BQUOTE_BQUOTE_BQUOTE);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(16);
      END_STATE();
    case 28:
      ACCEPT_TOKEN(anon_sym_BQUOTE_BQUOTE_BQUOTE);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(23);
      END_STATE();
    default:
      return false;
  }
}

static const TSLexMode ts_lex_modes[STATE_COUNT] = {
  [0] = {.lex_state = 0},
  [1] = {.lex_state = 8},
  [2] = {.lex_state = 8},
  [3] = {.lex_state = 8},
  [4] = {.lex_state = 0},
  [5] = {.lex_state = 0},
  [6] = {.lex_state = 0},
  [7] = {.lex_state = 1},
  [8] = {.lex_state = 1},
  [9] = {.lex_state = 0},
  [10] = {.lex_state = 8},
  [11] = {.lex_state = 1},
  [12] = {.lex_state = 8},
  [13] = {.lex_state = 1},
  [14] = {.lex_state = 8},
  [15] = {.lex_state = 8},
  [16] = {.lex_state = 1},
  [17] = {.lex_state = 1},
  [18] = {.lex_state = 3},
  [19] = {.lex_state = 7},
  [20] = {.lex_state = 2},
  [21] = {.lex_state = 2},
  [22] = {.lex_state = 2},
  [23] = {.lex_state = 0},
  [24] = {.lex_state = 2},
};

static const uint16_t ts_parse_table[LARGE_STATE_COUNT][SYMBOL_COUNT] = {
  [0] = {
    [ts_builtin_sym_end] = ACTIONS(1),
    [sym_heading] = ACTIONS(1),
    [sym_text_line] = ACTIONS(1),
    [anon_sym_LF] = ACTIONS(1),
    [sym_blank] = ACTIONS(1),
    [anon_sym_BQUOTE_BQUOTE_BQUOTE] = ACTIONS(1),
  },
  [1] = {
    [sym_source_file] = STATE(23),
    [sym_paragraph] = STATE(2),
    [sym_code_fence] = STATE(2),
    [aux_sym_source_file_repeat1] = STATE(2),
    [ts_builtin_sym_end] = ACTIONS(3),
    [sym_heading] = ACTIONS(5),
    [sym_text_line] = ACTIONS(7),
    [sym_blank] = ACTIONS(5),
    [anon_sym_BQUOTE_BQUOTE_BQUOTE] = ACTIONS(9),
  },
};

static const uint16_t ts_small_parse_table[] = {
  [0] = 5,
    ACTIONS(7), 1,
      sym_text_line,
    ACTIONS(9), 1,
      anon_sym_BQUOTE_BQUOTE_BQUOTE,
    ACTIONS(11), 1,
      ts_builtin_sym_end,
    ACTIONS(13), 2,
      sym_heading,
      sym_blank,
    STATE(3), 3,
      sym_paragraph,
      sym_code_fence,
      aux_sym_source_file_repeat1,
  [19] = 5,
    ACTIONS(15), 1,
      ts_builtin_sym_end,
    ACTIONS(20), 1,
      sym_text_line,
    ACTIONS(23), 1,
      anon_sym_BQUOTE_BQUOTE_BQUOTE,
    ACTIONS(17), 2,
      sym_heading,
      sym_blank,
    STATE(3), 3,
      sym_paragraph,
      sym_code_fence,
      aux_sym_source_file_repeat1,
  [38] = 4,
    ACTIONS(26), 1,
      ts_builtin_sym_end,
    ACTIONS(30), 1,
      anon_sym_LF,
    STATE(6), 1,
      aux_sym_paragraph_repeat1,
    ACTIONS(28), 4,
      sym_heading,
      sym_text_line,
      sym_blank,
      anon_sym_BQUOTE_BQUOTE_BQUOTE,
  [54] = 4,
    ACTIONS(30), 1,
      anon_sym_LF,
    ACTIONS(32), 1,
      ts_builtin_sym_end,
    STATE(4), 1,
      aux_sym_paragraph_repeat1,
    ACTIONS(34), 4,
      sym_heading,
      sym_text_line,
      sym_blank,
      anon_sym_BQUOTE_BQUOTE_BQUOTE,
  [70] = 4,
    ACTIONS(36), 1,
      ts_builtin_sym_end,
    ACTIONS(40), 1,
      anon_sym_LF,
    STATE(6), 1,
      aux_sym_paragraph_repeat1,
    ACTIONS(38), 4,
      sym_heading,
      sym_text_line,
      sym_blank,
      anon_sym_BQUOTE_BQUOTE_BQUOTE,
  [86] = 5,
    ACTIONS(43), 1,
      anon_sym_LF,
    ACTIONS(45), 1,
      aux_sym_code_line_token1,
    ACTIONS(47), 1,
      anon_sym_BQUOTE_BQUOTE_BQUOTE,
    STATE(24), 1,
      sym_code_text,
    STATE(11), 2,
      sym_code_line,
      aux_sym_code_text_repeat1,
  [103] = 5,
    ACTIONS(43), 1,
      anon_sym_LF,
    ACTIONS(45), 1,
      aux_sym_code_line_token1,
    ACTIONS(49), 1,
      anon_sym_BQUOTE_BQUOTE_BQUOTE,
    STATE(22), 1,
      sym_code_text,
    STATE(11), 2,
      sym_code_line,
      aux_sym_code_text_repeat1,
  [120] = 2,
    ACTIONS(36), 1,
      ts_builtin_sym_end,
    ACTIONS(38), 5,
      sym_heading,
      sym_text_line,
      anon_sym_LF,
      sym_blank,
      anon_sym_BQUOTE_BQUOTE_BQUOTE,
  [131] = 2,
    ACTIONS(51), 1,
      ts_builtin_sym_end,
    ACTIONS(53), 4,
      sym_heading,
      sym_text_line,
      sym_blank,
      anon_sym_BQUOTE_BQUOTE_BQUOTE,
  [141] = 4,
    ACTIONS(43), 1,
      anon_sym_LF,
    ACTIONS(45), 1,
      aux_sym_code_line_token1,
    ACTIONS(55), 1,
      anon_sym_BQUOTE_BQUOTE_BQUOTE,
    STATE(13), 2,
      sym_code_line,
      aux_sym_code_text_repeat1,
  [155] = 2,
    ACTIONS(57), 1,
      ts_builtin_sym_end,
    ACTIONS(59), 4,
      sym_heading,
      sym_text_line,
      sym_blank,
      anon_sym_BQUOTE_BQUOTE_BQUOTE,
  [165] = 4,
    ACTIONS(61), 1,
      anon_sym_LF,
    ACTIONS(64), 1,
      aux_sym_code_line_token1,
    ACTIONS(67), 1,
      anon_sym_BQUOTE_BQUOTE_BQUOTE,
    STATE(13), 2,
      sym_code_line,
      aux_sym_code_text_repeat1,
  [179] = 2,
    ACTIONS(69), 1,
      ts_builtin_sym_end,
    ACTIONS(71), 4,
      sym_heading,
      sym_text_line,
      sym_blank,
      anon_sym_BQUOTE_BQUOTE_BQUOTE,
  [189] = 2,
    ACTIONS(73), 1,
      ts_builtin_sym_end,
    ACTIONS(75), 4,
      sym_heading,
      sym_text_line,
      sym_blank,
      anon_sym_BQUOTE_BQUOTE_BQUOTE,
  [199] = 1,
    ACTIONS(77), 3,
      anon_sym_LF,
      aux_sym_code_line_token1,
      anon_sym_BQUOTE_BQUOTE_BQUOTE,
  [205] = 1,
    ACTIONS(79), 3,
      anon_sym_LF,
      aux_sym_code_line_token1,
      anon_sym_BQUOTE_BQUOTE_BQUOTE,
  [211] = 2,
    ACTIONS(81), 1,
      anon_sym_LF,
    ACTIONS(83), 1,
      sym_info_string,
  [218] = 1,
    ACTIONS(85), 1,
      sym_text_line,
  [222] = 1,
    ACTIONS(87), 1,
      anon_sym_LF,
  [226] = 1,
    ACTIONS(89), 1,
      anon_sym_LF,
  [230] = 1,
    ACTIONS(91), 1,
      anon_sym_BQUOTE_BQUOTE_BQUOTE,
  [234] = 1,
    ACTIONS(93), 1,
      ts_builtin_sym_end,
  [238] = 1,
    ACTIONS(95), 1,
      anon_sym_BQUOTE_BQUOTE_BQUOTE,
};

static const uint32_t ts_small_parse_table_map[] = {
  [SMALL_STATE(2)] = 0,
  [SMALL_STATE(3)] = 19,
  [SMALL_STATE(4)] = 38,
  [SMALL_STATE(5)] = 54,
  [SMALL_STATE(6)] = 70,
  [SMALL_STATE(7)] = 86,
  [SMALL_STATE(8)] = 103,
  [SMALL_STATE(9)] = 120,
  [SMALL_STATE(10)] = 131,
  [SMALL_STATE(11)] = 141,
  [SMALL_STATE(12)] = 155,
  [SMALL_STATE(13)] = 165,
  [SMALL_STATE(14)] = 179,
  [SMALL_STATE(15)] = 189,
  [SMALL_STATE(16)] = 199,
  [SMALL_STATE(17)] = 205,
  [SMALL_STATE(18)] = 211,
  [SMALL_STATE(19)] = 218,
  [SMALL_STATE(20)] = 222,
  [SMALL_STATE(21)] = 226,
  [SMALL_STATE(22)] = 230,
  [SMALL_STATE(23)] = 234,
  [SMALL_STATE(24)] = 238,
};

static const TSParseActionEntry ts_parse_actions[] = {
  [0] = {.entry = {.count = 0, .reusable = false}},
  [1] = {.entry = {.count = 1, .reusable = false}}, RECOVER(),
  [3] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_source_file, 0),
  [5] = {.entry = {.count = 1, .reusable = false}}, SHIFT(2),
  [7] = {.entry = {.count = 1, .reusable = false}}, SHIFT(5),
  [9] = {.entry = {.count = 1, .reusable = false}}, SHIFT(18),
  [11] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_source_file, 1),
  [13] = {.entry = {.count = 1, .reusable = false}}, SHIFT(3),
  [15] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2),
  [17] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_source_file_repeat1, 2), SHIFT_REPEAT(3),
  [20] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_source_file_repeat1, 2), SHIFT_REPEAT(5),
  [23] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_source_file_repeat1, 2), SHIFT_REPEAT(18),
  [26] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_paragraph, 2),
  [28] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_paragraph, 2),
  [30] = {.entry = {.count = 1, .reusable = false}}, SHIFT(19),
  [32] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_paragraph, 1),
  [34] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_paragraph, 1),
  [36] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_paragraph_repeat1, 2),
  [38] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_paragraph_repeat1, 2),
  [40] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_paragraph_repeat1, 2), SHIFT_REPEAT(19),
  [43] = {.entry = {.count = 1, .reusable = false}}, SHIFT(16),
  [45] = {.entry = {.count = 1, .reusable = false}}, SHIFT(21),
  [47] = {.entry = {.count = 1, .reusable = false}}, SHIFT(14),
  [49] = {.entry = {.count = 1, .reusable = false}}, SHIFT(10),
  [51] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_code_fence, 3),
  [53] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_code_fence, 3),
  [55] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_code_text, 1),
  [57] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_code_fence, 4, .production_id = 1),
  [59] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_code_fence, 4, .production_id = 1),
  [61] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_code_text_repeat1, 2), SHIFT_REPEAT(16),
  [64] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_code_text_repeat1, 2), SHIFT_REPEAT(21),
  [67] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_code_text_repeat1, 2),
  [69] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_code_fence, 4, .production_id = 2),
  [71] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_code_fence, 4, .production_id = 2),
  [73] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_code_fence, 5, .production_id = 3),
  [75] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_code_fence, 5, .production_id = 3),
  [77] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_code_line, 1),
  [79] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_code_line, 2),
  [81] = {.entry = {.count = 1, .reusable = false}}, SHIFT(8),
  [83] = {.entry = {.count = 1, .reusable = true}}, SHIFT(20),
  [85] = {.entry = {.count = 1, .reusable = true}}, SHIFT(9),
  [87] = {.entry = {.count = 1, .reusable = true}}, SHIFT(7),
  [89] = {.entry = {.count = 1, .reusable = true}}, SHIFT(17),
  [91] = {.entry = {.count = 1, .reusable = true}}, SHIFT(12),
  [93] = {.entry = {.count = 1, .reusable = true}},  ACCEPT_INPUT(),
  [95] = {.entry = {.count = 1, .reusable = true}}, SHIFT(15),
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
    .field_names = ts_field_names,
    .field_map_slices = ts_field_map_slices,
    .field_map_entries = ts_field_map_entries,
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
