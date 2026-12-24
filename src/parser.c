#include "tree_sitter/parser.h"

#if defined(__GNUC__) || defined(__clang__)
#pragma GCC diagnostic ignored "-Wmissing-field-initializers"
#endif

#define LANGUAGE_VERSION 14
#define STATE_COUNT 231
#define LARGE_STATE_COUNT 2
#define SYMBOL_COUNT 140
#define ALIAS_COUNT 0
#define TOKEN_COUNT 80
#define EXTERNAL_TOKEN_COUNT 1
#define FIELD_COUNT 3
#define MAX_ALIAS_SEQUENCE_LENGTH 6
#define PRODUCTION_ID_COUNT 5

enum ts_symbol_identifiers {
  sym_identifier = 1,
  anon_sym_device = 2,
  anon_sym_LBRACE = 3,
  anon_sym_RBRACE = 4,
  anon_sym_port = 5,
  anon_sym_instrument = 6,
  anon_sym_channel = 7,
  anon_sym_note = 8,
  anon_sym_gate_normal = 9,
  anon_sym_gate_staccato = 10,
  anon_sym_kit = 11,
  sym_note_literal = 12,
  anon_sym_clip = 13,
  anon_sym_LBRACK = 14,
  anon_sym_RBRACK = 15,
  anon_sym_bars = 16,
  anon_sym_time = 17,
  anon_sym_scale = 18,
  sym_time_signature = 19,
  anon_sym_major = 20,
  anon_sym_minor = 21,
  anon_sym_harmonic_minor = 22,
  anon_sym_melodic_minor = 23,
  anon_sym_dorian = 24,
  anon_sym_phrygian = 25,
  anon_sym_lydian = 26,
  anon_sym_mixolydian = 27,
  anon_sym_locrian = 28,
  sym_dash_divider = 29,
  anon_sym_use = 30,
  anon_sym_resolution = 31,
  sym_step_pattern = 32,
  anon_sym_GT = 33,
  anon_sym_COLON = 34,
  anon_sym_COLON_COLON = 35,
  anon_sym_r = 36,
  sym_octave = 37,
  anon_sym_1 = 38,
  anon_sym_1_DOT = 39,
  anon_sym_2 = 40,
  anon_sym_2_DOT = 41,
  anon_sym_4 = 42,
  anon_sym_4_DOT = 43,
  anon_sym_8 = 44,
  anon_sym_8_DOT = 45,
  anon_sym_16 = 46,
  anon_sym_16_DOT = 47,
  anon_sym_32 = 48,
  anon_sym_32_DOT = 49,
  anon_sym_64 = 50,
  anon_sym_64_DOT = 51,
  anon_sym_SQUOTE = 52,
  anon_sym_g = 53,
  sym_chord_symbol = 54,
  aux_sym_arp_expr_token1 = 55,
  anon_sym_RPAREN = 56,
  anon_sym_up = 57,
  anon_sym_down = 58,
  anon_sym_updown = 59,
  anon_sym_random = 60,
  anon_sym_LPAREN = 61,
  anon_sym_STAR = 62,
  anon_sym_scene = 63,
  sym_probability = 64,
  anon_sym_PIPE = 65,
  anon_sym_tempo = 66,
  sym_tempo_delta = 67,
  anon_sym_session = 68,
  anon_sym_repeat = 69,
  anon_sym_loop = 70,
  anon_sym_include = 71,
  anon_sym_play = 72,
  anon_sym_stop = 73,
  sym_note_name = 74,
  sym_number = 75,
  sym_port_value = 76,
  sym_include_path = 77,
  sym_comment = 78,
  sym_block_comment = 79,
  sym_source_file = 80,
  sym__top_level = 81,
  sym_device_def = 82,
  sym_device_property = 83,
  sym_instrument_def = 84,
  sym_instrument_property = 85,
  sym_kit_def = 86,
  sym__kit_member = 87,
  sym_kit_instrument = 88,
  sym_kit_instrument_property = 89,
  sym_clip_def = 90,
  sym_clip_header = 91,
  sym__clip_attr = 92,
  sym_bars_attr = 93,
  sym_time_attr = 94,
  sym_scale_attr = 95,
  sym_scale_type = 96,
  sym__clip_content = 97,
  sym_use_stmt = 98,
  sym_resolution_stmt = 99,
  sym_drum_line = 100,
  sym_melody_line = 101,
  sym__melody_element = 102,
  sym_bar_jump = 103,
  sym_pitched_note = 104,
  sym__oct_dur_suffix = 105,
  sym_rest = 106,
  sym_duration = 107,
  sym_articulation = 108,
  sym_chord = 109,
  sym__chord_note = 110,
  sym_chord_name = 111,
  sym_arp_expr = 112,
  sym_arp_direction = 113,
  sym_melody_group = 114,
  sym_scene_def = 115,
  sym__scene_content = 116,
  sym_scene_slot = 117,
  sym_shuffle_expr = 118,
  sym_weight = 119,
  sym_scene_tempo = 120,
  sym_session_def = 121,
  sym_session_entry = 122,
  sym_session_modifier = 123,
  sym_include_stmt = 124,
  sym_tempo_stmt = 125,
  sym_scale_stmt = 126,
  sym_play_stmt = 127,
  sym_stop_stmt = 128,
  aux_sym_source_file_repeat1 = 129,
  aux_sym_device_def_repeat1 = 130,
  aux_sym_instrument_def_repeat1 = 131,
  aux_sym_kit_def_repeat1 = 132,
  aux_sym_kit_instrument_repeat1 = 133,
  aux_sym_clip_def_repeat1 = 134,
  aux_sym_clip_def_repeat2 = 135,
  aux_sym_melody_line_repeat1 = 136,
  aux_sym_chord_repeat1 = 137,
  aux_sym_scene_def_repeat1 = 138,
  aux_sym_session_def_repeat1 = 139,
};

static const char * const ts_symbol_names[] = {
  [ts_builtin_sym_end] = "end",
  [sym_identifier] = "identifier",
  [anon_sym_device] = "device",
  [anon_sym_LBRACE] = "{",
  [anon_sym_RBRACE] = "}",
  [anon_sym_port] = "port",
  [anon_sym_instrument] = "instrument",
  [anon_sym_channel] = "channel",
  [anon_sym_note] = "note",
  [anon_sym_gate_normal] = "gate_normal",
  [anon_sym_gate_staccato] = "gate_staccato",
  [anon_sym_kit] = "kit",
  [sym_note_literal] = "note_literal",
  [anon_sym_clip] = "clip",
  [anon_sym_LBRACK] = "[",
  [anon_sym_RBRACK] = "]",
  [anon_sym_bars] = "bars",
  [anon_sym_time] = "time",
  [anon_sym_scale] = "scale",
  [sym_time_signature] = "time_signature",
  [anon_sym_major] = "major",
  [anon_sym_minor] = "minor",
  [anon_sym_harmonic_minor] = "harmonic_minor",
  [anon_sym_melodic_minor] = "melodic_minor",
  [anon_sym_dorian] = "dorian",
  [anon_sym_phrygian] = "phrygian",
  [anon_sym_lydian] = "lydian",
  [anon_sym_mixolydian] = "mixolydian",
  [anon_sym_locrian] = "locrian",
  [sym_dash_divider] = "dash_divider",
  [anon_sym_use] = "use",
  [anon_sym_resolution] = "resolution",
  [sym_step_pattern] = "step_pattern",
  [anon_sym_GT] = ">",
  [anon_sym_COLON] = ":",
  [anon_sym_COLON_COLON] = "::",
  [anon_sym_r] = "r",
  [sym_octave] = "octave",
  [anon_sym_1] = "1",
  [anon_sym_1_DOT] = "1.",
  [anon_sym_2] = "2",
  [anon_sym_2_DOT] = "2.",
  [anon_sym_4] = "4",
  [anon_sym_4_DOT] = "4.",
  [anon_sym_8] = "8",
  [anon_sym_8_DOT] = "8.",
  [anon_sym_16] = "16",
  [anon_sym_16_DOT] = "16.",
  [anon_sym_32] = "32",
  [anon_sym_32_DOT] = "32.",
  [anon_sym_64] = "64",
  [anon_sym_64_DOT] = "64.",
  [anon_sym_SQUOTE] = "'",
  [anon_sym_g] = "g",
  [sym_chord_symbol] = "chord_symbol",
  [aux_sym_arp_expr_token1] = "arp",
  [anon_sym_RPAREN] = ")",
  [anon_sym_up] = "up",
  [anon_sym_down] = "down",
  [anon_sym_updown] = "updown",
  [anon_sym_random] = "random",
  [anon_sym_LPAREN] = "(",
  [anon_sym_STAR] = "*",
  [anon_sym_scene] = "scene",
  [sym_probability] = "probability",
  [anon_sym_PIPE] = "|",
  [anon_sym_tempo] = "tempo",
  [sym_tempo_delta] = "tempo_delta",
  [anon_sym_session] = "session",
  [anon_sym_repeat] = "repeat",
  [anon_sym_loop] = "loop",
  [anon_sym_include] = "include",
  [anon_sym_play] = "play",
  [anon_sym_stop] = "stop",
  [sym_note_name] = "note_name",
  [sym_number] = "number",
  [sym_port_value] = "port_value",
  [sym_include_path] = "include_path",
  [sym_comment] = "comment",
  [sym_block_comment] = "block_comment",
  [sym_source_file] = "source_file",
  [sym__top_level] = "_top_level",
  [sym_device_def] = "device_def",
  [sym_device_property] = "device_property",
  [sym_instrument_def] = "instrument_def",
  [sym_instrument_property] = "instrument_property",
  [sym_kit_def] = "kit_def",
  [sym__kit_member] = "_kit_member",
  [sym_kit_instrument] = "kit_instrument",
  [sym_kit_instrument_property] = "kit_instrument_property",
  [sym_clip_def] = "clip_def",
  [sym_clip_header] = "clip_header",
  [sym__clip_attr] = "_clip_attr",
  [sym_bars_attr] = "bars_attr",
  [sym_time_attr] = "time_attr",
  [sym_scale_attr] = "scale_attr",
  [sym_scale_type] = "scale_type",
  [sym__clip_content] = "_clip_content",
  [sym_use_stmt] = "use_stmt",
  [sym_resolution_stmt] = "resolution_stmt",
  [sym_drum_line] = "drum_line",
  [sym_melody_line] = "melody_line",
  [sym__melody_element] = "_melody_element",
  [sym_bar_jump] = "bar_jump",
  [sym_pitched_note] = "pitched_note",
  [sym__oct_dur_suffix] = "_oct_dur_suffix",
  [sym_rest] = "rest",
  [sym_duration] = "duration",
  [sym_articulation] = "articulation",
  [sym_chord] = "chord",
  [sym__chord_note] = "_chord_note",
  [sym_chord_name] = "chord_name",
  [sym_arp_expr] = "arp_expr",
  [sym_arp_direction] = "arp_direction",
  [sym_melody_group] = "melody_group",
  [sym_scene_def] = "scene_def",
  [sym__scene_content] = "_scene_content",
  [sym_scene_slot] = "scene_slot",
  [sym_shuffle_expr] = "shuffle_expr",
  [sym_weight] = "weight",
  [sym_scene_tempo] = "scene_tempo",
  [sym_session_def] = "session_def",
  [sym_session_entry] = "session_entry",
  [sym_session_modifier] = "session_modifier",
  [sym_include_stmt] = "include_stmt",
  [sym_tempo_stmt] = "tempo_stmt",
  [sym_scale_stmt] = "scale_stmt",
  [sym_play_stmt] = "play_stmt",
  [sym_stop_stmt] = "stop_stmt",
  [aux_sym_source_file_repeat1] = "source_file_repeat1",
  [aux_sym_device_def_repeat1] = "device_def_repeat1",
  [aux_sym_instrument_def_repeat1] = "instrument_def_repeat1",
  [aux_sym_kit_def_repeat1] = "kit_def_repeat1",
  [aux_sym_kit_instrument_repeat1] = "kit_instrument_repeat1",
  [aux_sym_clip_def_repeat1] = "clip_def_repeat1",
  [aux_sym_clip_def_repeat2] = "clip_def_repeat2",
  [aux_sym_melody_line_repeat1] = "melody_line_repeat1",
  [aux_sym_chord_repeat1] = "chord_repeat1",
  [aux_sym_scene_def_repeat1] = "scene_def_repeat1",
  [aux_sym_session_def_repeat1] = "session_def_repeat1",
};

static const TSSymbol ts_symbol_map[] = {
  [ts_builtin_sym_end] = ts_builtin_sym_end,
  [sym_identifier] = sym_identifier,
  [anon_sym_device] = anon_sym_device,
  [anon_sym_LBRACE] = anon_sym_LBRACE,
  [anon_sym_RBRACE] = anon_sym_RBRACE,
  [anon_sym_port] = anon_sym_port,
  [anon_sym_instrument] = anon_sym_instrument,
  [anon_sym_channel] = anon_sym_channel,
  [anon_sym_note] = anon_sym_note,
  [anon_sym_gate_normal] = anon_sym_gate_normal,
  [anon_sym_gate_staccato] = anon_sym_gate_staccato,
  [anon_sym_kit] = anon_sym_kit,
  [sym_note_literal] = sym_note_literal,
  [anon_sym_clip] = anon_sym_clip,
  [anon_sym_LBRACK] = anon_sym_LBRACK,
  [anon_sym_RBRACK] = anon_sym_RBRACK,
  [anon_sym_bars] = anon_sym_bars,
  [anon_sym_time] = anon_sym_time,
  [anon_sym_scale] = anon_sym_scale,
  [sym_time_signature] = sym_time_signature,
  [anon_sym_major] = anon_sym_major,
  [anon_sym_minor] = anon_sym_minor,
  [anon_sym_harmonic_minor] = anon_sym_harmonic_minor,
  [anon_sym_melodic_minor] = anon_sym_melodic_minor,
  [anon_sym_dorian] = anon_sym_dorian,
  [anon_sym_phrygian] = anon_sym_phrygian,
  [anon_sym_lydian] = anon_sym_lydian,
  [anon_sym_mixolydian] = anon_sym_mixolydian,
  [anon_sym_locrian] = anon_sym_locrian,
  [sym_dash_divider] = sym_dash_divider,
  [anon_sym_use] = anon_sym_use,
  [anon_sym_resolution] = anon_sym_resolution,
  [sym_step_pattern] = sym_step_pattern,
  [anon_sym_GT] = anon_sym_GT,
  [anon_sym_COLON] = anon_sym_COLON,
  [anon_sym_COLON_COLON] = anon_sym_COLON_COLON,
  [anon_sym_r] = anon_sym_r,
  [sym_octave] = sym_octave,
  [anon_sym_1] = anon_sym_1,
  [anon_sym_1_DOT] = anon_sym_1_DOT,
  [anon_sym_2] = anon_sym_2,
  [anon_sym_2_DOT] = anon_sym_2_DOT,
  [anon_sym_4] = anon_sym_4,
  [anon_sym_4_DOT] = anon_sym_4_DOT,
  [anon_sym_8] = anon_sym_8,
  [anon_sym_8_DOT] = anon_sym_8_DOT,
  [anon_sym_16] = anon_sym_16,
  [anon_sym_16_DOT] = anon_sym_16_DOT,
  [anon_sym_32] = anon_sym_32,
  [anon_sym_32_DOT] = anon_sym_32_DOT,
  [anon_sym_64] = anon_sym_64,
  [anon_sym_64_DOT] = anon_sym_64_DOT,
  [anon_sym_SQUOTE] = anon_sym_SQUOTE,
  [anon_sym_g] = anon_sym_g,
  [sym_chord_symbol] = sym_chord_symbol,
  [aux_sym_arp_expr_token1] = aux_sym_arp_expr_token1,
  [anon_sym_RPAREN] = anon_sym_RPAREN,
  [anon_sym_up] = anon_sym_up,
  [anon_sym_down] = anon_sym_down,
  [anon_sym_updown] = anon_sym_updown,
  [anon_sym_random] = anon_sym_random,
  [anon_sym_LPAREN] = anon_sym_LPAREN,
  [anon_sym_STAR] = anon_sym_STAR,
  [anon_sym_scene] = anon_sym_scene,
  [sym_probability] = sym_probability,
  [anon_sym_PIPE] = anon_sym_PIPE,
  [anon_sym_tempo] = anon_sym_tempo,
  [sym_tempo_delta] = sym_tempo_delta,
  [anon_sym_session] = anon_sym_session,
  [anon_sym_repeat] = anon_sym_repeat,
  [anon_sym_loop] = anon_sym_loop,
  [anon_sym_include] = anon_sym_include,
  [anon_sym_play] = anon_sym_play,
  [anon_sym_stop] = anon_sym_stop,
  [sym_note_name] = sym_note_name,
  [sym_number] = sym_number,
  [sym_port_value] = sym_port_value,
  [sym_include_path] = sym_include_path,
  [sym_comment] = sym_comment,
  [sym_block_comment] = sym_block_comment,
  [sym_source_file] = sym_source_file,
  [sym__top_level] = sym__top_level,
  [sym_device_def] = sym_device_def,
  [sym_device_property] = sym_device_property,
  [sym_instrument_def] = sym_instrument_def,
  [sym_instrument_property] = sym_instrument_property,
  [sym_kit_def] = sym_kit_def,
  [sym__kit_member] = sym__kit_member,
  [sym_kit_instrument] = sym_kit_instrument,
  [sym_kit_instrument_property] = sym_kit_instrument_property,
  [sym_clip_def] = sym_clip_def,
  [sym_clip_header] = sym_clip_header,
  [sym__clip_attr] = sym__clip_attr,
  [sym_bars_attr] = sym_bars_attr,
  [sym_time_attr] = sym_time_attr,
  [sym_scale_attr] = sym_scale_attr,
  [sym_scale_type] = sym_scale_type,
  [sym__clip_content] = sym__clip_content,
  [sym_use_stmt] = sym_use_stmt,
  [sym_resolution_stmt] = sym_resolution_stmt,
  [sym_drum_line] = sym_drum_line,
  [sym_melody_line] = sym_melody_line,
  [sym__melody_element] = sym__melody_element,
  [sym_bar_jump] = sym_bar_jump,
  [sym_pitched_note] = sym_pitched_note,
  [sym__oct_dur_suffix] = sym__oct_dur_suffix,
  [sym_rest] = sym_rest,
  [sym_duration] = sym_duration,
  [sym_articulation] = sym_articulation,
  [sym_chord] = sym_chord,
  [sym__chord_note] = sym__chord_note,
  [sym_chord_name] = sym_chord_name,
  [sym_arp_expr] = sym_arp_expr,
  [sym_arp_direction] = sym_arp_direction,
  [sym_melody_group] = sym_melody_group,
  [sym_scene_def] = sym_scene_def,
  [sym__scene_content] = sym__scene_content,
  [sym_scene_slot] = sym_scene_slot,
  [sym_shuffle_expr] = sym_shuffle_expr,
  [sym_weight] = sym_weight,
  [sym_scene_tempo] = sym_scene_tempo,
  [sym_session_def] = sym_session_def,
  [sym_session_entry] = sym_session_entry,
  [sym_session_modifier] = sym_session_modifier,
  [sym_include_stmt] = sym_include_stmt,
  [sym_tempo_stmt] = sym_tempo_stmt,
  [sym_scale_stmt] = sym_scale_stmt,
  [sym_play_stmt] = sym_play_stmt,
  [sym_stop_stmt] = sym_stop_stmt,
  [aux_sym_source_file_repeat1] = aux_sym_source_file_repeat1,
  [aux_sym_device_def_repeat1] = aux_sym_device_def_repeat1,
  [aux_sym_instrument_def_repeat1] = aux_sym_instrument_def_repeat1,
  [aux_sym_kit_def_repeat1] = aux_sym_kit_def_repeat1,
  [aux_sym_kit_instrument_repeat1] = aux_sym_kit_instrument_repeat1,
  [aux_sym_clip_def_repeat1] = aux_sym_clip_def_repeat1,
  [aux_sym_clip_def_repeat2] = aux_sym_clip_def_repeat2,
  [aux_sym_melody_line_repeat1] = aux_sym_melody_line_repeat1,
  [aux_sym_chord_repeat1] = aux_sym_chord_repeat1,
  [aux_sym_scene_def_repeat1] = aux_sym_scene_def_repeat1,
  [aux_sym_session_def_repeat1] = aux_sym_session_def_repeat1,
};

static const TSSymbolMetadata ts_symbol_metadata[] = {
  [ts_builtin_sym_end] = {
    .visible = false,
    .named = true,
  },
  [sym_identifier] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_device] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LBRACE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_RBRACE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_port] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_instrument] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_channel] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_note] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_gate_normal] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_gate_staccato] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_kit] = {
    .visible = true,
    .named = false,
  },
  [sym_note_literal] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_clip] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LBRACK] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_RBRACK] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_bars] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_time] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_scale] = {
    .visible = true,
    .named = false,
  },
  [sym_time_signature] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_major] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_minor] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_harmonic_minor] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_melodic_minor] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_dorian] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_phrygian] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_lydian] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_mixolydian] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_locrian] = {
    .visible = true,
    .named = false,
  },
  [sym_dash_divider] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_use] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_resolution] = {
    .visible = true,
    .named = false,
  },
  [sym_step_pattern] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_GT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_COLON] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_COLON_COLON] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_r] = {
    .visible = true,
    .named = false,
  },
  [sym_octave] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_1] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_1_DOT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_2] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_2_DOT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_4] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_4_DOT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_8] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_8_DOT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_16] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_16_DOT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_32] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_32_DOT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_64] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_64_DOT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_SQUOTE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_g] = {
    .visible = true,
    .named = false,
  },
  [sym_chord_symbol] = {
    .visible = true,
    .named = true,
  },
  [aux_sym_arp_expr_token1] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_RPAREN] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_up] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_down] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_updown] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_random] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LPAREN] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_STAR] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_scene] = {
    .visible = true,
    .named = false,
  },
  [sym_probability] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_PIPE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_tempo] = {
    .visible = true,
    .named = false,
  },
  [sym_tempo_delta] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_session] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_repeat] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_loop] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_include] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_play] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_stop] = {
    .visible = true,
    .named = false,
  },
  [sym_note_name] = {
    .visible = true,
    .named = true,
  },
  [sym_number] = {
    .visible = true,
    .named = true,
  },
  [sym_port_value] = {
    .visible = true,
    .named = true,
  },
  [sym_include_path] = {
    .visible = true,
    .named = true,
  },
  [sym_comment] = {
    .visible = true,
    .named = true,
  },
  [sym_block_comment] = {
    .visible = true,
    .named = true,
  },
  [sym_source_file] = {
    .visible = true,
    .named = true,
  },
  [sym__top_level] = {
    .visible = false,
    .named = true,
  },
  [sym_device_def] = {
    .visible = true,
    .named = true,
  },
  [sym_device_property] = {
    .visible = true,
    .named = true,
  },
  [sym_instrument_def] = {
    .visible = true,
    .named = true,
  },
  [sym_instrument_property] = {
    .visible = true,
    .named = true,
  },
  [sym_kit_def] = {
    .visible = true,
    .named = true,
  },
  [sym__kit_member] = {
    .visible = false,
    .named = true,
  },
  [sym_kit_instrument] = {
    .visible = true,
    .named = true,
  },
  [sym_kit_instrument_property] = {
    .visible = true,
    .named = true,
  },
  [sym_clip_def] = {
    .visible = true,
    .named = true,
  },
  [sym_clip_header] = {
    .visible = true,
    .named = true,
  },
  [sym__clip_attr] = {
    .visible = false,
    .named = true,
  },
  [sym_bars_attr] = {
    .visible = true,
    .named = true,
  },
  [sym_time_attr] = {
    .visible = true,
    .named = true,
  },
  [sym_scale_attr] = {
    .visible = true,
    .named = true,
  },
  [sym_scale_type] = {
    .visible = true,
    .named = true,
  },
  [sym__clip_content] = {
    .visible = false,
    .named = true,
  },
  [sym_use_stmt] = {
    .visible = true,
    .named = true,
  },
  [sym_resolution_stmt] = {
    .visible = true,
    .named = true,
  },
  [sym_drum_line] = {
    .visible = true,
    .named = true,
  },
  [sym_melody_line] = {
    .visible = true,
    .named = true,
  },
  [sym__melody_element] = {
    .visible = false,
    .named = true,
  },
  [sym_bar_jump] = {
    .visible = true,
    .named = true,
  },
  [sym_pitched_note] = {
    .visible = true,
    .named = true,
  },
  [sym__oct_dur_suffix] = {
    .visible = false,
    .named = true,
  },
  [sym_rest] = {
    .visible = true,
    .named = true,
  },
  [sym_duration] = {
    .visible = true,
    .named = true,
  },
  [sym_articulation] = {
    .visible = true,
    .named = true,
  },
  [sym_chord] = {
    .visible = true,
    .named = true,
  },
  [sym__chord_note] = {
    .visible = false,
    .named = true,
  },
  [sym_chord_name] = {
    .visible = true,
    .named = true,
  },
  [sym_arp_expr] = {
    .visible = true,
    .named = true,
  },
  [sym_arp_direction] = {
    .visible = true,
    .named = true,
  },
  [sym_melody_group] = {
    .visible = true,
    .named = true,
  },
  [sym_scene_def] = {
    .visible = true,
    .named = true,
  },
  [sym__scene_content] = {
    .visible = false,
    .named = true,
  },
  [sym_scene_slot] = {
    .visible = true,
    .named = true,
  },
  [sym_shuffle_expr] = {
    .visible = true,
    .named = true,
  },
  [sym_weight] = {
    .visible = true,
    .named = true,
  },
  [sym_scene_tempo] = {
    .visible = true,
    .named = true,
  },
  [sym_session_def] = {
    .visible = true,
    .named = true,
  },
  [sym_session_entry] = {
    .visible = true,
    .named = true,
  },
  [sym_session_modifier] = {
    .visible = true,
    .named = true,
  },
  [sym_include_stmt] = {
    .visible = true,
    .named = true,
  },
  [sym_tempo_stmt] = {
    .visible = true,
    .named = true,
  },
  [sym_scale_stmt] = {
    .visible = true,
    .named = true,
  },
  [sym_play_stmt] = {
    .visible = true,
    .named = true,
  },
  [sym_stop_stmt] = {
    .visible = true,
    .named = true,
  },
  [aux_sym_source_file_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_device_def_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_instrument_def_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_kit_def_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_kit_instrument_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_clip_def_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_clip_def_repeat2] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_melody_line_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_chord_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_scene_def_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_session_def_repeat1] = {
    .visible = false,
    .named = false,
  },
};

enum ts_field_identifiers {
  field_instrument = 1,
  field_kit = 2,
  field_name = 3,
};

static const char * const ts_field_names[] = {
  [0] = NULL,
  [field_instrument] = "instrument",
  [field_kit] = "kit",
  [field_name] = "name",
};

static const TSFieldMapSlice ts_field_map_slices[PRODUCTION_ID_COUNT] = {
  [1] = {.index = 0, .length = 1},
  [2] = {.index = 1, .length = 1},
  [3] = {.index = 2, .length = 1},
  [4] = {.index = 3, .length = 1},
};

static const TSFieldMapEntry ts_field_map_entries[] = {
  [0] =
    {field_name, 1},
  [1] =
    {field_kit, 1},
  [2] =
    {field_instrument, 0},
  [3] =
    {field_name, 0},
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
  [11] = 4,
  [12] = 12,
  [13] = 13,
  [14] = 14,
  [15] = 15,
  [16] = 15,
  [17] = 14,
  [18] = 15,
  [19] = 12,
  [20] = 9,
  [21] = 14,
  [22] = 10,
  [23] = 10,
  [24] = 8,
  [25] = 10,
  [26] = 14,
  [27] = 27,
  [28] = 28,
  [29] = 29,
  [30] = 30,
  [31] = 30,
  [32] = 32,
  [33] = 33,
  [34] = 33,
  [35] = 35,
  [36] = 36,
  [37] = 37,
  [38] = 38,
  [39] = 39,
  [40] = 6,
  [41] = 41,
  [42] = 42,
  [43] = 43,
  [44] = 44,
  [45] = 45,
  [46] = 46,
  [47] = 47,
  [48] = 35,
  [49] = 49,
  [50] = 50,
  [51] = 51,
  [52] = 52,
  [53] = 53,
  [54] = 54,
  [55] = 55,
  [56] = 7,
  [57] = 57,
  [58] = 58,
  [59] = 59,
  [60] = 60,
  [61] = 39,
  [62] = 35,
  [63] = 63,
  [64] = 64,
  [65] = 65,
  [66] = 42,
  [67] = 67,
  [68] = 68,
  [69] = 69,
  [70] = 70,
  [71] = 71,
  [72] = 72,
  [73] = 73,
  [74] = 74,
  [75] = 75,
  [76] = 76,
  [77] = 77,
  [78] = 78,
  [79] = 79,
  [80] = 80,
  [81] = 81,
  [82] = 82,
  [83] = 83,
  [84] = 84,
  [85] = 85,
  [86] = 86,
  [87] = 87,
  [88] = 88,
  [89] = 33,
  [90] = 29,
  [91] = 91,
  [92] = 28,
  [93] = 38,
  [94] = 36,
  [95] = 42,
  [96] = 39,
  [97] = 35,
  [98] = 33,
  [99] = 39,
  [100] = 100,
  [101] = 44,
  [102] = 42,
  [103] = 103,
  [104] = 104,
  [105] = 35,
  [106] = 69,
  [107] = 78,
  [108] = 108,
  [109] = 76,
  [110] = 83,
  [111] = 87,
  [112] = 74,
  [113] = 113,
  [114] = 114,
  [115] = 72,
  [116] = 116,
  [117] = 79,
  [118] = 118,
  [119] = 75,
  [120] = 120,
  [121] = 82,
  [122] = 80,
  [123] = 84,
  [124] = 124,
  [125] = 85,
  [126] = 126,
  [127] = 127,
  [128] = 128,
  [129] = 129,
  [130] = 130,
  [131] = 126,
  [132] = 132,
  [133] = 133,
  [134] = 134,
  [135] = 135,
  [136] = 136,
  [137] = 137,
  [138] = 138,
  [139] = 139,
  [140] = 139,
  [141] = 137,
  [142] = 142,
  [143] = 143,
  [144] = 144,
  [145] = 145,
  [146] = 146,
  [147] = 147,
  [148] = 148,
  [149] = 149,
  [150] = 150,
  [151] = 44,
  [152] = 152,
  [153] = 153,
  [154] = 154,
  [155] = 35,
  [156] = 156,
  [157] = 157,
  [158] = 158,
  [159] = 159,
  [160] = 160,
  [161] = 161,
  [162] = 162,
  [163] = 80,
  [164] = 164,
  [165] = 165,
  [166] = 166,
  [167] = 167,
  [168] = 168,
  [169] = 169,
  [170] = 170,
  [171] = 59,
  [172] = 45,
  [173] = 166,
  [174] = 174,
  [175] = 175,
  [176] = 176,
  [177] = 177,
  [178] = 178,
  [179] = 179,
  [180] = 180,
  [181] = 181,
  [182] = 182,
  [183] = 183,
  [184] = 184,
  [185] = 185,
  [186] = 186,
  [187] = 187,
  [188] = 188,
  [189] = 189,
  [190] = 190,
  [191] = 191,
  [192] = 192,
  [193] = 193,
  [194] = 194,
  [195] = 195,
  [196] = 196,
  [197] = 197,
  [198] = 198,
  [199] = 199,
  [200] = 200,
  [201] = 201,
  [202] = 202,
  [203] = 203,
  [204] = 179,
  [205] = 190,
  [206] = 178,
  [207] = 207,
  [208] = 208,
  [209] = 197,
  [210] = 210,
  [211] = 211,
  [212] = 174,
  [213] = 213,
  [214] = 214,
  [215] = 215,
  [216] = 216,
  [217] = 217,
  [218] = 197,
  [219] = 219,
  [220] = 220,
  [221] = 197,
  [222] = 222,
  [223] = 223,
  [224] = 216,
  [225] = 192,
  [226] = 226,
  [227] = 227,
  [228] = 228,
  [229] = 185,
  [230] = 215,
};

static bool ts_lex(TSLexer *lexer, TSStateId state) {
  START_LEXER();
  eof = lexer->eof(lexer);
  switch (state) {
    case 0:
      if (eof) ADVANCE(41);
      ADVANCE_MAP(
        '\'', 81,
        '(', 91,
        ')', 90,
        '*', 92,
        '+', 37,
        '-', 10,
        '.', 49,
        '/', 15,
        '0', 59,
        '1', 60,
        '2', 64,
        '3', 57,
        '4', 67,
        '6', 58,
        '8', 70,
        ':', 52,
        '>', 50,
        '[', 45,
        ']', 46,
        'a', 97,
        'g', 98,
        'r', 55,
        '{', 42,
        '|', 94,
        '}', 43,
        '5', 59,
        '7', 59,
        '9', 59,
        'X', 122,
        'o', 122,
        'x', 122,
      );
      if (('b' <= lookahead && lookahead <= 'f')) ADVANCE(98);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(0);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('h' <= lookahead && lookahead <= 'z')) ADVANCE(123);
      END_STATE();
    case 1:
      if (lookahead == '\n') SKIP(1);
      if (lookahead == '/') ADVANCE(125);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(124);
      if (lookahead != 0 &&
          lookahead != '}') ADVANCE(126);
      END_STATE();
    case 2:
      ADVANCE_MAP(
        '\'', 81,
        '(', 91,
        ')', 90,
        '*', 92,
        '/', 15,
        ':', 52,
        '>', 50,
        '[', 45,
        'g', 101,
        'r', 54,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(2);
      if (('a' <= lookahead && lookahead <= 'f')) ADVANCE(101);
      END_STATE();
    case 3:
      ADVANCE_MAP(
        '\'', 81,
        '(', 91,
        '-', 9,
        '/', 15,
        ':', 52,
        '>', 50,
        '[', 45,
        'g', 98,
        'r', 55,
        '}', 43,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(3);
      if (('a' <= lookahead && lookahead <= 'f')) ADVANCE(98);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(56);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('h' <= lookahead && lookahead <= 'z')) ADVANCE(123);
      END_STATE();
    case 4:
      ADVANCE_MAP(
        '(', 91,
        ')', 90,
        '*', 92,
        '+', 37,
        '-', 10,
        '/', 15,
        ':', 51,
        '>', 50,
        '[', 45,
        'r', 55,
        '}', 43,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(4);
      if (('a' <= lookahead && lookahead <= 'g')) ADVANCE(98);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(104);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('h' <= lookahead && lookahead <= 'z')) ADVANCE(123);
      END_STATE();
    case 5:
      ADVANCE_MAP(
        '(', 91,
        ')', 90,
        '/', 15,
        ':', 52,
        '>', 50,
        '[', 45,
        'a', 100,
        'r', 54,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(5);
      if (('b' <= lookahead && lookahead <= 'g')) ADVANCE(101);
      END_STATE();
    case 6:
      ADVANCE_MAP(
        '(', 91,
        '-', 9,
        '/', 15,
        ':', 52,
        '>', 50,
        '[', 45,
        'a', 97,
        'r', 55,
        '}', 43,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(6);
      if (('b' <= lookahead && lookahead <= 'g')) ADVANCE(98);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(17);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('h' <= lookahead && lookahead <= 'z')) ADVANCE(123);
      END_STATE();
    case 7:
      if (lookahead == '(') ADVANCE(91);
      if (lookahead == '/') ADVANCE(15);
      if (lookahead == '>') ADVANCE(50);
      if (lookahead == '[') ADVANCE(45);
      if (lookahead == 'r') ADVANCE(54);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(7);
      if (('a' <= lookahead && lookahead <= 'g')) ADVANCE(101);
      if (lookahead == ')' ||
          lookahead == '*' ||
          ('.' <= lookahead && lookahead <= '9') ||
          lookahead == 'X' ||
          lookahead == 'o' ||
          lookahead == 'x' ||
          lookahead == '|') ADVANCE(49);
      END_STATE();
    case 8:
      if (lookahead == '(') ADVANCE(89);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(8);
      END_STATE();
    case 9:
      if (lookahead == '-') ADVANCE(11);
      END_STATE();
    case 10:
      if (lookahead == '-') ADVANCE(11);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(95);
      END_STATE();
    case 11:
      if (lookahead == '-') ADVANCE(48);
      END_STATE();
    case 12:
      if (lookahead == '/') ADVANCE(15);
      if (lookahead == ':') ADVANCE(51);
      if (lookahead == ']') ADVANCE(46);
      if (lookahead == 'r') ADVANCE(54);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(12);
      if (('a' <= lookahead && lookahead <= 'g')) ADVANCE(103);
      END_STATE();
    case 13:
      if (lookahead == '/') ADVANCE(15);
      if (lookahead == '|') ADVANCE(94);
      if (lookahead == '}') ADVANCE(43);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(13);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(93);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(123);
      END_STATE();
    case 14:
      if (lookahead == '/') ADVANCE(15);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(14);
      if (('a' <= lookahead && lookahead <= 'g')) ADVANCE(34);
      END_STATE();
    case 15:
      if (lookahead == '/') ADVANCE(131);
      END_STATE();
    case 16:
      if (lookahead == '/') ADVANCE(127);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(16);
      if (lookahead != 0) ADVANCE(129);
      END_STATE();
    case 17:
      if (lookahead == '/') ADVANCE(38);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(17);
      END_STATE();
    case 18:
      if (lookahead == '2') ADVANCE(75);
      END_STATE();
    case 19:
      if (lookahead == '4') ADVANCE(78);
      END_STATE();
    case 20:
      if (lookahead == '5') ADVANCE(82);
      END_STATE();
    case 21:
      if (lookahead == '7') ADVANCE(82);
      END_STATE();
    case 22:
      if (lookahead == '7') ADVANCE(83);
      if (lookahead == 'a') ADVANCE(28);
      END_STATE();
    case 23:
      if (lookahead == '9') ADVANCE(82);
      END_STATE();
    case 24:
      if (lookahead == 'd') ADVANCE(25);
      if (lookahead == 'u') ADVANCE(26);
      END_STATE();
    case 25:
      if (lookahead == 'd') ADVANCE(23);
      END_STATE();
    case 26:
      if (lookahead == 'g') ADVANCE(82);
      END_STATE();
    case 27:
      if (lookahead == 'i') ADVANCE(30);
      END_STATE();
    case 28:
      if (lookahead == 'j') ADVANCE(82);
      END_STATE();
    case 29:
      if (lookahead == 'j') ADVANCE(21);
      END_STATE();
    case 30:
      if (lookahead == 'm') ADVANCE(86);
      END_STATE();
    case 31:
      if (lookahead == 'p') ADVANCE(8);
      END_STATE();
    case 32:
      if (lookahead == 's') ADVANCE(36);
      END_STATE();
    case 33:
      if (lookahead == 'u') ADVANCE(32);
      END_STATE();
    case 34:
      if (lookahead == '#' ||
          lookahead == 'b') ADVANCE(39);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(44);
      END_STATE();
    case 35:
      if (lookahead == '1' ||
          lookahead == '3') ADVANCE(82);
      END_STATE();
    case 36:
      if (lookahead == '2' ||
          lookahead == '4') ADVANCE(82);
      END_STATE();
    case 37:
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(95);
      END_STATE();
    case 38:
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(47);
      END_STATE();
    case 39:
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(44);
      END_STATE();
    case 40:
      if (eof) ADVANCE(41);
      ADVANCE_MAP(
        ')', 90,
        '*', 92,
        '-', 9,
        '/', 15,
        '1', 61,
        '2', 63,
        '3', 18,
        '4', 66,
        '6', 19,
        '8', 69,
        '[', 45,
        ']', 46,
        '}', 43,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(40);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(123);
      END_STATE();
    case 41:
      ACCEPT_TOKEN(ts_builtin_sym_end);
      END_STATE();
    case 42:
      ACCEPT_TOKEN(anon_sym_LBRACE);
      END_STATE();
    case 43:
      ACCEPT_TOKEN(anon_sym_RBRACE);
      END_STATE();
    case 44:
      ACCEPT_TOKEN(sym_note_literal);
      END_STATE();
    case 45:
      ACCEPT_TOKEN(anon_sym_LBRACK);
      END_STATE();
    case 46:
      ACCEPT_TOKEN(anon_sym_RBRACK);
      END_STATE();
    case 47:
      ACCEPT_TOKEN(sym_time_signature);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(47);
      END_STATE();
    case 48:
      ACCEPT_TOKEN(sym_dash_divider);
      END_STATE();
    case 49:
      ACCEPT_TOKEN(sym_step_pattern);
      if (('(' <= lookahead && lookahead <= '*') ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          lookahead == '>' ||
          lookahead == 'X' ||
          lookahead == 'o' ||
          lookahead == 'x' ||
          lookahead == '|') ADVANCE(49);
      END_STATE();
    case 50:
      ACCEPT_TOKEN(anon_sym_GT);
      END_STATE();
    case 51:
      ACCEPT_TOKEN(anon_sym_COLON);
      END_STATE();
    case 52:
      ACCEPT_TOKEN(anon_sym_COLON);
      if (lookahead == ':') ADVANCE(53);
      END_STATE();
    case 53:
      ACCEPT_TOKEN(anon_sym_COLON_COLON);
      END_STATE();
    case 54:
      ACCEPT_TOKEN(anon_sym_r);
      END_STATE();
    case 55:
      ACCEPT_TOKEN(anon_sym_r);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(123);
      END_STATE();
    case 56:
      ACCEPT_TOKEN(sym_octave);
      END_STATE();
    case 57:
      ACCEPT_TOKEN(sym_octave);
      if (lookahead == '2') ADVANCE(76);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(104);
      END_STATE();
    case 58:
      ACCEPT_TOKEN(sym_octave);
      if (lookahead == '4') ADVANCE(79);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(104);
      END_STATE();
    case 59:
      ACCEPT_TOKEN(sym_octave);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(104);
      END_STATE();
    case 60:
      ACCEPT_TOKEN(anon_sym_1);
      if (lookahead == '.') ADVANCE(62);
      if (lookahead == '6') ADVANCE(73);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(104);
      END_STATE();
    case 61:
      ACCEPT_TOKEN(anon_sym_1);
      if (lookahead == '.') ADVANCE(62);
      if (lookahead == '6') ADVANCE(72);
      END_STATE();
    case 62:
      ACCEPT_TOKEN(anon_sym_1_DOT);
      END_STATE();
    case 63:
      ACCEPT_TOKEN(anon_sym_2);
      if (lookahead == '.') ADVANCE(65);
      END_STATE();
    case 64:
      ACCEPT_TOKEN(anon_sym_2);
      if (lookahead == '.') ADVANCE(65);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(104);
      END_STATE();
    case 65:
      ACCEPT_TOKEN(anon_sym_2_DOT);
      END_STATE();
    case 66:
      ACCEPT_TOKEN(anon_sym_4);
      if (lookahead == '.') ADVANCE(68);
      END_STATE();
    case 67:
      ACCEPT_TOKEN(anon_sym_4);
      if (lookahead == '.') ADVANCE(68);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(104);
      END_STATE();
    case 68:
      ACCEPT_TOKEN(anon_sym_4_DOT);
      END_STATE();
    case 69:
      ACCEPT_TOKEN(anon_sym_8);
      if (lookahead == '.') ADVANCE(71);
      END_STATE();
    case 70:
      ACCEPT_TOKEN(anon_sym_8);
      if (lookahead == '.') ADVANCE(71);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(104);
      END_STATE();
    case 71:
      ACCEPT_TOKEN(anon_sym_8_DOT);
      END_STATE();
    case 72:
      ACCEPT_TOKEN(anon_sym_16);
      if (lookahead == '.') ADVANCE(74);
      END_STATE();
    case 73:
      ACCEPT_TOKEN(anon_sym_16);
      if (lookahead == '.') ADVANCE(74);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(104);
      END_STATE();
    case 74:
      ACCEPT_TOKEN(anon_sym_16_DOT);
      END_STATE();
    case 75:
      ACCEPT_TOKEN(anon_sym_32);
      if (lookahead == '.') ADVANCE(77);
      END_STATE();
    case 76:
      ACCEPT_TOKEN(anon_sym_32);
      if (lookahead == '.') ADVANCE(77);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(104);
      END_STATE();
    case 77:
      ACCEPT_TOKEN(anon_sym_32_DOT);
      END_STATE();
    case 78:
      ACCEPT_TOKEN(anon_sym_64);
      if (lookahead == '.') ADVANCE(80);
      END_STATE();
    case 79:
      ACCEPT_TOKEN(anon_sym_64);
      if (lookahead == '.') ADVANCE(80);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(104);
      END_STATE();
    case 80:
      ACCEPT_TOKEN(anon_sym_64_DOT);
      END_STATE();
    case 81:
      ACCEPT_TOKEN(anon_sym_SQUOTE);
      END_STATE();
    case 82:
      ACCEPT_TOKEN(sym_chord_symbol);
      END_STATE();
    case 83:
      ACCEPT_TOKEN(sym_chord_symbol);
      if (lookahead == '#') ADVANCE(20);
      END_STATE();
    case 84:
      ACCEPT_TOKEN(sym_chord_symbol);
      if (lookahead == '1') ADVANCE(120);
      if (lookahead == '7') ADVANCE(88);
      if (lookahead == 'M') ADVANCE(107);
      if (lookahead == 'a') ADVANCE(115);
      if (lookahead == '6' ||
          lookahead == '9') ADVANCE(82);
      END_STATE();
    case 85:
      ACCEPT_TOKEN(sym_chord_symbol);
      if (lookahead == '1') ADVANCE(35);
      if (lookahead == '7') ADVANCE(87);
      if (lookahead == 'M') ADVANCE(21);
      if (lookahead == 'a') ADVANCE(29);
      if (lookahead == '6' ||
          lookahead == '9') ADVANCE(82);
      END_STATE();
    case 86:
      ACCEPT_TOKEN(sym_chord_symbol);
      if (lookahead == '7') ADVANCE(82);
      END_STATE();
    case 87:
      ACCEPT_TOKEN(sym_chord_symbol);
      if (lookahead == 'b') ADVANCE(20);
      END_STATE();
    case 88:
      ACCEPT_TOKEN(sym_chord_symbol);
      if (lookahead == 'b') ADVANCE(106);
      END_STATE();
    case 89:
      ACCEPT_TOKEN(aux_sym_arp_expr_token1);
      END_STATE();
    case 90:
      ACCEPT_TOKEN(anon_sym_RPAREN);
      END_STATE();
    case 91:
      ACCEPT_TOKEN(anon_sym_LPAREN);
      END_STATE();
    case 92:
      ACCEPT_TOKEN(anon_sym_STAR);
      END_STATE();
    case 93:
      ACCEPT_TOKEN(sym_probability);
      END_STATE();
    case 94:
      ACCEPT_TOKEN(anon_sym_PIPE);
      END_STATE();
    case 95:
      ACCEPT_TOKEN(sym_tempo_delta);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(95);
      END_STATE();
    case 96:
      ACCEPT_TOKEN(sym_note_name);
      END_STATE();
    case 97:
      ACCEPT_TOKEN(sym_note_name);
      ADVANCE_MAP(
        '#', 102,
        '1', 120,
        'M', 108,
        'a', 110,
        'b', 99,
        'd', 113,
        'm', 84,
        'r', 117,
        's', 119,
        '6', 82,
        '7', 82,
        '9', 82,
      );
      END_STATE();
    case 98:
      ACCEPT_TOKEN(sym_note_name);
      ADVANCE_MAP(
        '#', 102,
        '1', 120,
        'M', 108,
        'a', 110,
        'b', 99,
        'd', 113,
        'm', 84,
        's', 119,
        '6', 82,
        '7', 82,
        '9', 82,
      );
      END_STATE();
    case 99:
      ACCEPT_TOKEN(sym_note_name);
      ADVANCE_MAP(
        '1', 120,
        'M', 108,
        'a', 110,
        'd', 113,
        'm', 84,
        's', 119,
        '6', 82,
        '7', 82,
        '9', 82,
      );
      END_STATE();
    case 100:
      ACCEPT_TOKEN(sym_note_name);
      ADVANCE_MAP(
        '1', 35,
        'M', 22,
        'a', 24,
        'd', 27,
        'm', 85,
        'r', 31,
        's', 33,
        '#', 102,
        'b', 102,
        '6', 82,
        '7', 82,
        '9', 82,
      );
      END_STATE();
    case 101:
      ACCEPT_TOKEN(sym_note_name);
      ADVANCE_MAP(
        '1', 35,
        'M', 22,
        'a', 24,
        'd', 27,
        'm', 85,
        's', 33,
        '#', 102,
        'b', 102,
        '6', 82,
        '7', 82,
        '9', 82,
      );
      END_STATE();
    case 102:
      ACCEPT_TOKEN(sym_note_name);
      ADVANCE_MAP(
        '1', 35,
        'M', 22,
        'a', 24,
        'd', 27,
        'm', 85,
        's', 33,
        '6', 82,
        '7', 82,
        '9', 82,
      );
      END_STATE();
    case 103:
      ACCEPT_TOKEN(sym_note_name);
      if (lookahead == '#' ||
          lookahead == 'b') ADVANCE(96);
      END_STATE();
    case 104:
      ACCEPT_TOKEN(sym_number);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(104);
      END_STATE();
    case 105:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == '(') ADVANCE(89);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(8);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(123);
      END_STATE();
    case 106:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == '5') ADVANCE(82);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(123);
      END_STATE();
    case 107:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == '7') ADVANCE(82);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(123);
      END_STATE();
    case 108:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == '7') ADVANCE(83);
      if (lookahead == 'a') ADVANCE(114);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('b' <= lookahead && lookahead <= 'z')) ADVANCE(123);
      END_STATE();
    case 109:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == '9') ADVANCE(82);
      if (('0' <= lookahead && lookahead <= '8') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(123);
      END_STATE();
    case 110:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'd') ADVANCE(111);
      if (lookahead == 'u') ADVANCE(112);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(123);
      END_STATE();
    case 111:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'd') ADVANCE(109);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(123);
      END_STATE();
    case 112:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'g') ADVANCE(82);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(123);
      END_STATE();
    case 113:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'i') ADVANCE(116);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(123);
      END_STATE();
    case 114:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'j') ADVANCE(82);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(123);
      END_STATE();
    case 115:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'j') ADVANCE(107);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(123);
      END_STATE();
    case 116:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'm') ADVANCE(86);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(123);
      END_STATE();
    case 117:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'p') ADVANCE(105);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(123);
      END_STATE();
    case 118:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 's') ADVANCE(121);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(123);
      END_STATE();
    case 119:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'u') ADVANCE(118);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(123);
      END_STATE();
    case 120:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == '1' ||
          lookahead == '3') ADVANCE(82);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(123);
      END_STATE();
    case 121:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == '2' ||
          lookahead == '4') ADVANCE(82);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(123);
      END_STATE();
    case 122:
      ACCEPT_TOKEN(sym_identifier);
      if (('0' <= lookahead && lookahead <= '9') ||
          lookahead == 'X' ||
          lookahead == 'o' ||
          lookahead == 'x') ADVANCE(122);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(123);
      END_STATE();
    case 123:
      ACCEPT_TOKEN(sym_identifier);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(123);
      END_STATE();
    case 124:
      ACCEPT_TOKEN(sym_port_value);
      if (lookahead == '\n') SKIP(1);
      if (lookahead == '/') ADVANCE(125);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(124);
      if (lookahead != 0 &&
          lookahead != '}') ADVANCE(126);
      END_STATE();
    case 125:
      ACCEPT_TOKEN(sym_port_value);
      if (lookahead == '/') ADVANCE(130);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '}') ADVANCE(126);
      END_STATE();
    case 126:
      ACCEPT_TOKEN(sym_port_value);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '}') ADVANCE(126);
      END_STATE();
    case 127:
      ACCEPT_TOKEN(sym_include_path);
      if (lookahead == '/') ADVANCE(128);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ') ADVANCE(129);
      END_STATE();
    case 128:
      ACCEPT_TOKEN(sym_include_path);
      if (lookahead == '\t' ||
          (0x0b <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(131);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead)) ADVANCE(128);
      END_STATE();
    case 129:
      ACCEPT_TOKEN(sym_include_path);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ') ADVANCE(129);
      END_STATE();
    case 130:
      ACCEPT_TOKEN(sym_comment);
      if (lookahead == '}') ADVANCE(131);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(130);
      END_STATE();
    case 131:
      ACCEPT_TOKEN(sym_comment);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(131);
      END_STATE();
    default:
      return false;
  }
}

static bool ts_lex_keywords(TSLexer *lexer, TSStateId state) {
  START_LEXER();
  eof = lexer->eof(lexer);
  switch (state) {
    case 0:
      ADVANCE_MAP(
        'b', 1,
        'c', 2,
        'd', 3,
        'g', 4,
        'h', 5,
        'i', 6,
        'k', 7,
        'l', 8,
        'm', 9,
        'n', 10,
        'p', 11,
        'r', 12,
        's', 13,
        't', 14,
        'u', 15,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(0);
      END_STATE();
    case 1:
      if (lookahead == 'a') ADVANCE(16);
      END_STATE();
    case 2:
      if (lookahead == 'h') ADVANCE(17);
      if (lookahead == 'l') ADVANCE(18);
      END_STATE();
    case 3:
      if (lookahead == 'e') ADVANCE(19);
      if (lookahead == 'o') ADVANCE(20);
      END_STATE();
    case 4:
      if (lookahead == 'a') ADVANCE(21);
      END_STATE();
    case 5:
      if (lookahead == 'a') ADVANCE(22);
      END_STATE();
    case 6:
      if (lookahead == 'n') ADVANCE(23);
      END_STATE();
    case 7:
      if (lookahead == 'i') ADVANCE(24);
      END_STATE();
    case 8:
      if (lookahead == 'o') ADVANCE(25);
      if (lookahead == 'y') ADVANCE(26);
      END_STATE();
    case 9:
      if (lookahead == 'a') ADVANCE(27);
      if (lookahead == 'e') ADVANCE(28);
      if (lookahead == 'i') ADVANCE(29);
      END_STATE();
    case 10:
      if (lookahead == 'o') ADVANCE(30);
      END_STATE();
    case 11:
      if (lookahead == 'h') ADVANCE(31);
      if (lookahead == 'l') ADVANCE(32);
      if (lookahead == 'o') ADVANCE(33);
      END_STATE();
    case 12:
      if (lookahead == 'a') ADVANCE(34);
      if (lookahead == 'e') ADVANCE(35);
      END_STATE();
    case 13:
      if (lookahead == 'c') ADVANCE(36);
      if (lookahead == 'e') ADVANCE(37);
      if (lookahead == 't') ADVANCE(38);
      END_STATE();
    case 14:
      if (lookahead == 'e') ADVANCE(39);
      if (lookahead == 'i') ADVANCE(40);
      END_STATE();
    case 15:
      if (lookahead == 'p') ADVANCE(41);
      if (lookahead == 's') ADVANCE(42);
      END_STATE();
    case 16:
      if (lookahead == 'r') ADVANCE(43);
      END_STATE();
    case 17:
      if (lookahead == 'a') ADVANCE(44);
      END_STATE();
    case 18:
      if (lookahead == 'i') ADVANCE(45);
      END_STATE();
    case 19:
      if (lookahead == 'v') ADVANCE(46);
      END_STATE();
    case 20:
      if (lookahead == 'r') ADVANCE(47);
      if (lookahead == 'w') ADVANCE(48);
      END_STATE();
    case 21:
      if (lookahead == 't') ADVANCE(49);
      END_STATE();
    case 22:
      if (lookahead == 'r') ADVANCE(50);
      END_STATE();
    case 23:
      if (lookahead == 'c') ADVANCE(51);
      if (lookahead == 's') ADVANCE(52);
      END_STATE();
    case 24:
      if (lookahead == 't') ADVANCE(53);
      END_STATE();
    case 25:
      if (lookahead == 'c') ADVANCE(54);
      if (lookahead == 'o') ADVANCE(55);
      END_STATE();
    case 26:
      if (lookahead == 'd') ADVANCE(56);
      END_STATE();
    case 27:
      if (lookahead == 'j') ADVANCE(57);
      END_STATE();
    case 28:
      if (lookahead == 'l') ADVANCE(58);
      END_STATE();
    case 29:
      if (lookahead == 'n') ADVANCE(59);
      if (lookahead == 'x') ADVANCE(60);
      END_STATE();
    case 30:
      if (lookahead == 't') ADVANCE(61);
      END_STATE();
    case 31:
      if (lookahead == 'r') ADVANCE(62);
      END_STATE();
    case 32:
      if (lookahead == 'a') ADVANCE(63);
      END_STATE();
    case 33:
      if (lookahead == 'r') ADVANCE(64);
      END_STATE();
    case 34:
      if (lookahead == 'n') ADVANCE(65);
      END_STATE();
    case 35:
      if (lookahead == 'p') ADVANCE(66);
      if (lookahead == 's') ADVANCE(67);
      END_STATE();
    case 36:
      if (lookahead == 'a') ADVANCE(68);
      if (lookahead == 'e') ADVANCE(69);
      END_STATE();
    case 37:
      if (lookahead == 's') ADVANCE(70);
      END_STATE();
    case 38:
      if (lookahead == 'o') ADVANCE(71);
      END_STATE();
    case 39:
      if (lookahead == 'm') ADVANCE(72);
      END_STATE();
    case 40:
      if (lookahead == 'm') ADVANCE(73);
      END_STATE();
    case 41:
      ACCEPT_TOKEN(anon_sym_up);
      if (lookahead == 'd') ADVANCE(74);
      END_STATE();
    case 42:
      if (lookahead == 'e') ADVANCE(75);
      END_STATE();
    case 43:
      if (lookahead == 's') ADVANCE(76);
      END_STATE();
    case 44:
      if (lookahead == 'n') ADVANCE(77);
      END_STATE();
    case 45:
      if (lookahead == 'p') ADVANCE(78);
      END_STATE();
    case 46:
      if (lookahead == 'i') ADVANCE(79);
      END_STATE();
    case 47:
      if (lookahead == 'i') ADVANCE(80);
      END_STATE();
    case 48:
      if (lookahead == 'n') ADVANCE(81);
      END_STATE();
    case 49:
      if (lookahead == 'e') ADVANCE(82);
      END_STATE();
    case 50:
      if (lookahead == 'm') ADVANCE(83);
      END_STATE();
    case 51:
      if (lookahead == 'l') ADVANCE(84);
      END_STATE();
    case 52:
      if (lookahead == 't') ADVANCE(85);
      END_STATE();
    case 53:
      ACCEPT_TOKEN(anon_sym_kit);
      END_STATE();
    case 54:
      if (lookahead == 'r') ADVANCE(86);
      END_STATE();
    case 55:
      if (lookahead == 'p') ADVANCE(87);
      END_STATE();
    case 56:
      if (lookahead == 'i') ADVANCE(88);
      END_STATE();
    case 57:
      if (lookahead == 'o') ADVANCE(89);
      END_STATE();
    case 58:
      if (lookahead == 'o') ADVANCE(90);
      END_STATE();
    case 59:
      if (lookahead == 'o') ADVANCE(91);
      END_STATE();
    case 60:
      if (lookahead == 'o') ADVANCE(92);
      END_STATE();
    case 61:
      if (lookahead == 'e') ADVANCE(93);
      END_STATE();
    case 62:
      if (lookahead == 'y') ADVANCE(94);
      END_STATE();
    case 63:
      if (lookahead == 'y') ADVANCE(95);
      END_STATE();
    case 64:
      if (lookahead == 't') ADVANCE(96);
      END_STATE();
    case 65:
      if (lookahead == 'd') ADVANCE(97);
      END_STATE();
    case 66:
      if (lookahead == 'e') ADVANCE(98);
      END_STATE();
    case 67:
      if (lookahead == 'o') ADVANCE(99);
      END_STATE();
    case 68:
      if (lookahead == 'l') ADVANCE(100);
      END_STATE();
    case 69:
      if (lookahead == 'n') ADVANCE(101);
      END_STATE();
    case 70:
      if (lookahead == 's') ADVANCE(102);
      END_STATE();
    case 71:
      if (lookahead == 'p') ADVANCE(103);
      END_STATE();
    case 72:
      if (lookahead == 'p') ADVANCE(104);
      END_STATE();
    case 73:
      if (lookahead == 'e') ADVANCE(105);
      END_STATE();
    case 74:
      if (lookahead == 'o') ADVANCE(106);
      END_STATE();
    case 75:
      ACCEPT_TOKEN(anon_sym_use);
      END_STATE();
    case 76:
      ACCEPT_TOKEN(anon_sym_bars);
      END_STATE();
    case 77:
      if (lookahead == 'n') ADVANCE(107);
      END_STATE();
    case 78:
      ACCEPT_TOKEN(anon_sym_clip);
      END_STATE();
    case 79:
      if (lookahead == 'c') ADVANCE(108);
      END_STATE();
    case 80:
      if (lookahead == 'a') ADVANCE(109);
      END_STATE();
    case 81:
      ACCEPT_TOKEN(anon_sym_down);
      END_STATE();
    case 82:
      if (lookahead == '_') ADVANCE(110);
      END_STATE();
    case 83:
      if (lookahead == 'o') ADVANCE(111);
      END_STATE();
    case 84:
      if (lookahead == 'u') ADVANCE(112);
      END_STATE();
    case 85:
      if (lookahead == 'r') ADVANCE(113);
      END_STATE();
    case 86:
      if (lookahead == 'i') ADVANCE(114);
      END_STATE();
    case 87:
      ACCEPT_TOKEN(anon_sym_loop);
      END_STATE();
    case 88:
      if (lookahead == 'a') ADVANCE(115);
      END_STATE();
    case 89:
      if (lookahead == 'r') ADVANCE(116);
      END_STATE();
    case 90:
      if (lookahead == 'd') ADVANCE(117);
      END_STATE();
    case 91:
      if (lookahead == 'r') ADVANCE(118);
      END_STATE();
    case 92:
      if (lookahead == 'l') ADVANCE(119);
      END_STATE();
    case 93:
      ACCEPT_TOKEN(anon_sym_note);
      END_STATE();
    case 94:
      if (lookahead == 'g') ADVANCE(120);
      END_STATE();
    case 95:
      ACCEPT_TOKEN(anon_sym_play);
      END_STATE();
    case 96:
      ACCEPT_TOKEN(anon_sym_port);
      END_STATE();
    case 97:
      if (lookahead == 'o') ADVANCE(121);
      END_STATE();
    case 98:
      if (lookahead == 'a') ADVANCE(122);
      END_STATE();
    case 99:
      if (lookahead == 'l') ADVANCE(123);
      END_STATE();
    case 100:
      if (lookahead == 'e') ADVANCE(124);
      END_STATE();
    case 101:
      if (lookahead == 'e') ADVANCE(125);
      END_STATE();
    case 102:
      if (lookahead == 'i') ADVANCE(126);
      END_STATE();
    case 103:
      ACCEPT_TOKEN(anon_sym_stop);
      END_STATE();
    case 104:
      if (lookahead == 'o') ADVANCE(127);
      END_STATE();
    case 105:
      ACCEPT_TOKEN(anon_sym_time);
      END_STATE();
    case 106:
      if (lookahead == 'w') ADVANCE(128);
      END_STATE();
    case 107:
      if (lookahead == 'e') ADVANCE(129);
      END_STATE();
    case 108:
      if (lookahead == 'e') ADVANCE(130);
      END_STATE();
    case 109:
      if (lookahead == 'n') ADVANCE(131);
      END_STATE();
    case 110:
      if (lookahead == 'n') ADVANCE(132);
      if (lookahead == 's') ADVANCE(133);
      END_STATE();
    case 111:
      if (lookahead == 'n') ADVANCE(134);
      END_STATE();
    case 112:
      if (lookahead == 'd') ADVANCE(135);
      END_STATE();
    case 113:
      if (lookahead == 'u') ADVANCE(136);
      END_STATE();
    case 114:
      if (lookahead == 'a') ADVANCE(137);
      END_STATE();
    case 115:
      if (lookahead == 'n') ADVANCE(138);
      END_STATE();
    case 116:
      ACCEPT_TOKEN(anon_sym_major);
      END_STATE();
    case 117:
      if (lookahead == 'i') ADVANCE(139);
      END_STATE();
    case 118:
      ACCEPT_TOKEN(anon_sym_minor);
      END_STATE();
    case 119:
      if (lookahead == 'y') ADVANCE(140);
      END_STATE();
    case 120:
      if (lookahead == 'i') ADVANCE(141);
      END_STATE();
    case 121:
      if (lookahead == 'm') ADVANCE(142);
      END_STATE();
    case 122:
      if (lookahead == 't') ADVANCE(143);
      END_STATE();
    case 123:
      if (lookahead == 'u') ADVANCE(144);
      END_STATE();
    case 124:
      ACCEPT_TOKEN(anon_sym_scale);
      END_STATE();
    case 125:
      ACCEPT_TOKEN(anon_sym_scene);
      END_STATE();
    case 126:
      if (lookahead == 'o') ADVANCE(145);
      END_STATE();
    case 127:
      ACCEPT_TOKEN(anon_sym_tempo);
      END_STATE();
    case 128:
      if (lookahead == 'n') ADVANCE(146);
      END_STATE();
    case 129:
      if (lookahead == 'l') ADVANCE(147);
      END_STATE();
    case 130:
      ACCEPT_TOKEN(anon_sym_device);
      END_STATE();
    case 131:
      ACCEPT_TOKEN(anon_sym_dorian);
      END_STATE();
    case 132:
      if (lookahead == 'o') ADVANCE(148);
      END_STATE();
    case 133:
      if (lookahead == 't') ADVANCE(149);
      END_STATE();
    case 134:
      if (lookahead == 'i') ADVANCE(150);
      END_STATE();
    case 135:
      if (lookahead == 'e') ADVANCE(151);
      END_STATE();
    case 136:
      if (lookahead == 'm') ADVANCE(152);
      END_STATE();
    case 137:
      if (lookahead == 'n') ADVANCE(153);
      END_STATE();
    case 138:
      ACCEPT_TOKEN(anon_sym_lydian);
      END_STATE();
    case 139:
      if (lookahead == 'c') ADVANCE(154);
      END_STATE();
    case 140:
      if (lookahead == 'd') ADVANCE(155);
      END_STATE();
    case 141:
      if (lookahead == 'a') ADVANCE(156);
      END_STATE();
    case 142:
      ACCEPT_TOKEN(anon_sym_random);
      END_STATE();
    case 143:
      ACCEPT_TOKEN(anon_sym_repeat);
      END_STATE();
    case 144:
      if (lookahead == 't') ADVANCE(157);
      END_STATE();
    case 145:
      if (lookahead == 'n') ADVANCE(158);
      END_STATE();
    case 146:
      ACCEPT_TOKEN(anon_sym_updown);
      END_STATE();
    case 147:
      ACCEPT_TOKEN(anon_sym_channel);
      END_STATE();
    case 148:
      if (lookahead == 'r') ADVANCE(159);
      END_STATE();
    case 149:
      if (lookahead == 'a') ADVANCE(160);
      END_STATE();
    case 150:
      if (lookahead == 'c') ADVANCE(161);
      END_STATE();
    case 151:
      ACCEPT_TOKEN(anon_sym_include);
      END_STATE();
    case 152:
      if (lookahead == 'e') ADVANCE(162);
      END_STATE();
    case 153:
      ACCEPT_TOKEN(anon_sym_locrian);
      END_STATE();
    case 154:
      if (lookahead == '_') ADVANCE(163);
      END_STATE();
    case 155:
      if (lookahead == 'i') ADVANCE(164);
      END_STATE();
    case 156:
      if (lookahead == 'n') ADVANCE(165);
      END_STATE();
    case 157:
      if (lookahead == 'i') ADVANCE(166);
      END_STATE();
    case 158:
      ACCEPT_TOKEN(anon_sym_session);
      END_STATE();
    case 159:
      if (lookahead == 'm') ADVANCE(167);
      END_STATE();
    case 160:
      if (lookahead == 'c') ADVANCE(168);
      END_STATE();
    case 161:
      if (lookahead == '_') ADVANCE(169);
      END_STATE();
    case 162:
      if (lookahead == 'n') ADVANCE(170);
      END_STATE();
    case 163:
      if (lookahead == 'm') ADVANCE(171);
      END_STATE();
    case 164:
      if (lookahead == 'a') ADVANCE(172);
      END_STATE();
    case 165:
      ACCEPT_TOKEN(anon_sym_phrygian);
      END_STATE();
    case 166:
      if (lookahead == 'o') ADVANCE(173);
      END_STATE();
    case 167:
      if (lookahead == 'a') ADVANCE(174);
      END_STATE();
    case 168:
      if (lookahead == 'c') ADVANCE(175);
      END_STATE();
    case 169:
      if (lookahead == 'm') ADVANCE(176);
      END_STATE();
    case 170:
      if (lookahead == 't') ADVANCE(177);
      END_STATE();
    case 171:
      if (lookahead == 'i') ADVANCE(178);
      END_STATE();
    case 172:
      if (lookahead == 'n') ADVANCE(179);
      END_STATE();
    case 173:
      if (lookahead == 'n') ADVANCE(180);
      END_STATE();
    case 174:
      if (lookahead == 'l') ADVANCE(181);
      END_STATE();
    case 175:
      if (lookahead == 'a') ADVANCE(182);
      END_STATE();
    case 176:
      if (lookahead == 'i') ADVANCE(183);
      END_STATE();
    case 177:
      ACCEPT_TOKEN(anon_sym_instrument);
      END_STATE();
    case 178:
      if (lookahead == 'n') ADVANCE(184);
      END_STATE();
    case 179:
      ACCEPT_TOKEN(anon_sym_mixolydian);
      END_STATE();
    case 180:
      ACCEPT_TOKEN(anon_sym_resolution);
      END_STATE();
    case 181:
      ACCEPT_TOKEN(anon_sym_gate_normal);
      END_STATE();
    case 182:
      if (lookahead == 't') ADVANCE(185);
      END_STATE();
    case 183:
      if (lookahead == 'n') ADVANCE(186);
      END_STATE();
    case 184:
      if (lookahead == 'o') ADVANCE(187);
      END_STATE();
    case 185:
      if (lookahead == 'o') ADVANCE(188);
      END_STATE();
    case 186:
      if (lookahead == 'o') ADVANCE(189);
      END_STATE();
    case 187:
      if (lookahead == 'r') ADVANCE(190);
      END_STATE();
    case 188:
      ACCEPT_TOKEN(anon_sym_gate_staccato);
      END_STATE();
    case 189:
      if (lookahead == 'r') ADVANCE(191);
      END_STATE();
    case 190:
      ACCEPT_TOKEN(anon_sym_melodic_minor);
      END_STATE();
    case 191:
      ACCEPT_TOKEN(anon_sym_harmonic_minor);
      END_STATE();
    default:
      return false;
  }
}

static const TSLexMode ts_lex_modes[STATE_COUNT] = {
  [0] = {.lex_state = 0, .external_lex_state = 1},
  [1] = {.lex_state = 40, .external_lex_state = 1},
  [2] = {.lex_state = 40, .external_lex_state = 1},
  [3] = {.lex_state = 40, .external_lex_state = 1},
  [4] = {.lex_state = 4, .external_lex_state = 1},
  [5] = {.lex_state = 4, .external_lex_state = 1},
  [6] = {.lex_state = 3, .external_lex_state = 1},
  [7] = {.lex_state = 6, .external_lex_state = 1},
  [8] = {.lex_state = 40, .external_lex_state = 1},
  [9] = {.lex_state = 40, .external_lex_state = 1},
  [10] = {.lex_state = 40, .external_lex_state = 1},
  [11] = {.lex_state = 2, .external_lex_state = 1},
  [12] = {.lex_state = 2, .external_lex_state = 1},
  [13] = {.lex_state = 7, .external_lex_state = 1},
  [14] = {.lex_state = 40, .external_lex_state = 1},
  [15] = {.lex_state = 40, .external_lex_state = 1},
  [16] = {.lex_state = 40, .external_lex_state = 1},
  [17] = {.lex_state = 40, .external_lex_state = 1},
  [18] = {.lex_state = 40, .external_lex_state = 1},
  [19] = {.lex_state = 2, .external_lex_state = 1},
  [20] = {.lex_state = 40, .external_lex_state = 1},
  [21] = {.lex_state = 40, .external_lex_state = 1},
  [22] = {.lex_state = 40, .external_lex_state = 1},
  [23] = {.lex_state = 40, .external_lex_state = 1},
  [24] = {.lex_state = 40, .external_lex_state = 1},
  [25] = {.lex_state = 40, .external_lex_state = 1},
  [26] = {.lex_state = 40, .external_lex_state = 1},
  [27] = {.lex_state = 40, .external_lex_state = 1},
  [28] = {.lex_state = 6, .external_lex_state = 1},
  [29] = {.lex_state = 3, .external_lex_state = 1},
  [30] = {.lex_state = 2, .external_lex_state = 1},
  [31] = {.lex_state = 2, .external_lex_state = 1},
  [32] = {.lex_state = 40, .external_lex_state = 1},
  [33] = {.lex_state = 3, .external_lex_state = 1},
  [34] = {.lex_state = 6, .external_lex_state = 1},
  [35] = {.lex_state = 3, .external_lex_state = 1},
  [36] = {.lex_state = 6, .external_lex_state = 1},
  [37] = {.lex_state = 40, .external_lex_state = 1},
  [38] = {.lex_state = 6, .external_lex_state = 1},
  [39] = {.lex_state = 3, .external_lex_state = 1},
  [40] = {.lex_state = 2, .external_lex_state = 1},
  [41] = {.lex_state = 40, .external_lex_state = 1},
  [42] = {.lex_state = 3, .external_lex_state = 1},
  [43] = {.lex_state = 40, .external_lex_state = 1},
  [44] = {.lex_state = 4, .external_lex_state = 1},
  [45] = {.lex_state = 40, .external_lex_state = 1},
  [46] = {.lex_state = 40, .external_lex_state = 1},
  [47] = {.lex_state = 40, .external_lex_state = 1},
  [48] = {.lex_state = 6, .external_lex_state = 1},
  [49] = {.lex_state = 40, .external_lex_state = 1},
  [50] = {.lex_state = 40, .external_lex_state = 1},
  [51] = {.lex_state = 40, .external_lex_state = 1},
  [52] = {.lex_state = 40, .external_lex_state = 1},
  [53] = {.lex_state = 40, .external_lex_state = 1},
  [54] = {.lex_state = 40, .external_lex_state = 1},
  [55] = {.lex_state = 40, .external_lex_state = 1},
  [56] = {.lex_state = 5, .external_lex_state = 1},
  [57] = {.lex_state = 40, .external_lex_state = 1},
  [58] = {.lex_state = 40, .external_lex_state = 1},
  [59] = {.lex_state = 40, .external_lex_state = 1},
  [60] = {.lex_state = 40, .external_lex_state = 1},
  [61] = {.lex_state = 6, .external_lex_state = 1},
  [62] = {.lex_state = 4, .external_lex_state = 1},
  [63] = {.lex_state = 40, .external_lex_state = 1},
  [64] = {.lex_state = 40, .external_lex_state = 1},
  [65] = {.lex_state = 40, .external_lex_state = 1},
  [66] = {.lex_state = 6, .external_lex_state = 1},
  [67] = {.lex_state = 40, .external_lex_state = 1},
  [68] = {.lex_state = 40, .external_lex_state = 1},
  [69] = {.lex_state = 4, .external_lex_state = 1},
  [70] = {.lex_state = 40, .external_lex_state = 1},
  [71] = {.lex_state = 40, .external_lex_state = 1},
  [72] = {.lex_state = 4, .external_lex_state = 1},
  [73] = {.lex_state = 40, .external_lex_state = 1},
  [74] = {.lex_state = 4, .external_lex_state = 1},
  [75] = {.lex_state = 4, .external_lex_state = 1},
  [76] = {.lex_state = 4, .external_lex_state = 1},
  [77] = {.lex_state = 40, .external_lex_state = 1},
  [78] = {.lex_state = 4, .external_lex_state = 1},
  [79] = {.lex_state = 4, .external_lex_state = 1},
  [80] = {.lex_state = 4, .external_lex_state = 1},
  [81] = {.lex_state = 40, .external_lex_state = 1},
  [82] = {.lex_state = 4, .external_lex_state = 1},
  [83] = {.lex_state = 4, .external_lex_state = 1},
  [84] = {.lex_state = 4, .external_lex_state = 1},
  [85] = {.lex_state = 4, .external_lex_state = 1},
  [86] = {.lex_state = 40, .external_lex_state = 1},
  [87] = {.lex_state = 4, .external_lex_state = 1},
  [88] = {.lex_state = 40, .external_lex_state = 1},
  [89] = {.lex_state = 2, .external_lex_state = 1},
  [90] = {.lex_state = 2, .external_lex_state = 1},
  [91] = {.lex_state = 40, .external_lex_state = 1},
  [92] = {.lex_state = 5, .external_lex_state = 1},
  [93] = {.lex_state = 5, .external_lex_state = 1},
  [94] = {.lex_state = 5, .external_lex_state = 1},
  [95] = {.lex_state = 2, .external_lex_state = 1},
  [96] = {.lex_state = 2, .external_lex_state = 1},
  [97] = {.lex_state = 2, .external_lex_state = 1},
  [98] = {.lex_state = 5, .external_lex_state = 1},
  [99] = {.lex_state = 5, .external_lex_state = 1},
  [100] = {.lex_state = 40, .external_lex_state = 1},
  [101] = {.lex_state = 2, .external_lex_state = 1},
  [102] = {.lex_state = 5, .external_lex_state = 1},
  [103] = {.lex_state = 40, .external_lex_state = 1},
  [104] = {.lex_state = 40, .external_lex_state = 1},
  [105] = {.lex_state = 5, .external_lex_state = 1},
  [106] = {.lex_state = 2, .external_lex_state = 1},
  [107] = {.lex_state = 2, .external_lex_state = 1},
  [108] = {.lex_state = 40, .external_lex_state = 1},
  [109] = {.lex_state = 2, .external_lex_state = 1},
  [110] = {.lex_state = 2, .external_lex_state = 1},
  [111] = {.lex_state = 2, .external_lex_state = 1},
  [112] = {.lex_state = 2, .external_lex_state = 1},
  [113] = {.lex_state = 40, .external_lex_state = 1},
  [114] = {.lex_state = 40, .external_lex_state = 1},
  [115] = {.lex_state = 2, .external_lex_state = 1},
  [116] = {.lex_state = 40, .external_lex_state = 1},
  [117] = {.lex_state = 2, .external_lex_state = 1},
  [118] = {.lex_state = 40, .external_lex_state = 1},
  [119] = {.lex_state = 2, .external_lex_state = 1},
  [120] = {.lex_state = 40, .external_lex_state = 1},
  [121] = {.lex_state = 2, .external_lex_state = 1},
  [122] = {.lex_state = 2, .external_lex_state = 1},
  [123] = {.lex_state = 2, .external_lex_state = 1},
  [124] = {.lex_state = 40, .external_lex_state = 1},
  [125] = {.lex_state = 2, .external_lex_state = 1},
  [126] = {.lex_state = 12, .external_lex_state = 1},
  [127] = {.lex_state = 13, .external_lex_state = 1},
  [128] = {.lex_state = 40, .external_lex_state = 1},
  [129] = {.lex_state = 40, .external_lex_state = 1},
  [130] = {.lex_state = 40, .external_lex_state = 1},
  [131] = {.lex_state = 12, .external_lex_state = 1},
  [132] = {.lex_state = 40, .external_lex_state = 1},
  [133] = {.lex_state = 12, .external_lex_state = 1},
  [134] = {.lex_state = 40, .external_lex_state = 1},
  [135] = {.lex_state = 40, .external_lex_state = 1},
  [136] = {.lex_state = 40, .external_lex_state = 1},
  [137] = {.lex_state = 40, .external_lex_state = 1},
  [138] = {.lex_state = 40, .external_lex_state = 1},
  [139] = {.lex_state = 12, .external_lex_state = 1},
  [140] = {.lex_state = 12, .external_lex_state = 1},
  [141] = {.lex_state = 40, .external_lex_state = 1},
  [142] = {.lex_state = 40, .external_lex_state = 1},
  [143] = {.lex_state = 40, .external_lex_state = 1},
  [144] = {.lex_state = 12, .external_lex_state = 1},
  [145] = {.lex_state = 0, .external_lex_state = 1},
  [146] = {.lex_state = 0, .external_lex_state = 1},
  [147] = {.lex_state = 40, .external_lex_state = 1},
  [148] = {.lex_state = 40, .external_lex_state = 1},
  [149] = {.lex_state = 40, .external_lex_state = 1},
  [150] = {.lex_state = 0, .external_lex_state = 1},
  [151] = {.lex_state = 12, .external_lex_state = 1},
  [152] = {.lex_state = 40, .external_lex_state = 1},
  [153] = {.lex_state = 40, .external_lex_state = 1},
  [154] = {.lex_state = 40, .external_lex_state = 1},
  [155] = {.lex_state = 12, .external_lex_state = 1},
  [156] = {.lex_state = 40, .external_lex_state = 1},
  [157] = {.lex_state = 40, .external_lex_state = 1},
  [158] = {.lex_state = 12, .external_lex_state = 1},
  [159] = {.lex_state = 40, .external_lex_state = 1},
  [160] = {.lex_state = 40, .external_lex_state = 1},
  [161] = {.lex_state = 40, .external_lex_state = 1},
  [162] = {.lex_state = 40, .external_lex_state = 1},
  [163] = {.lex_state = 12, .external_lex_state = 1},
  [164] = {.lex_state = 40, .external_lex_state = 1},
  [165] = {.lex_state = 40, .external_lex_state = 1},
  [166] = {.lex_state = 40, .external_lex_state = 1},
  [167] = {.lex_state = 4, .external_lex_state = 1},
  [168] = {.lex_state = 40, .external_lex_state = 1},
  [169] = {.lex_state = 40, .external_lex_state = 1},
  [170] = {.lex_state = 0, .external_lex_state = 1},
  [171] = {.lex_state = 40, .external_lex_state = 1},
  [172] = {.lex_state = 40, .external_lex_state = 1},
  [173] = {.lex_state = 40, .external_lex_state = 1},
  [174] = {.lex_state = 4, .external_lex_state = 1},
  [175] = {.lex_state = 0, .external_lex_state = 1},
  [176] = {.lex_state = 4, .external_lex_state = 1},
  [177] = {.lex_state = 40, .external_lex_state = 1},
  [178] = {.lex_state = 0, .external_lex_state = 1},
  [179] = {.lex_state = 0, .external_lex_state = 1},
  [180] = {.lex_state = 0, .external_lex_state = 1},
  [181] = {.lex_state = 40, .external_lex_state = 1},
  [182] = {.lex_state = 14, .external_lex_state = 1},
  [183] = {.lex_state = 4, .external_lex_state = 1},
  [184] = {.lex_state = 40, .external_lex_state = 1},
  [185] = {.lex_state = 0, .external_lex_state = 1},
  [186] = {.lex_state = 0, .external_lex_state = 1},
  [187] = {.lex_state = 1, .external_lex_state = 1},
  [188] = {.lex_state = 3, .external_lex_state = 1},
  [189] = {.lex_state = 0, .external_lex_state = 1},
  [190] = {.lex_state = 4, .external_lex_state = 1},
  [191] = {.lex_state = 0, .external_lex_state = 1},
  [192] = {.lex_state = 4, .external_lex_state = 1},
  [193] = {.lex_state = 0, .external_lex_state = 1},
  [194] = {.lex_state = 4, .external_lex_state = 1},
  [195] = {.lex_state = 6, .external_lex_state = 1},
  [196] = {.lex_state = 40, .external_lex_state = 1},
  [197] = {.lex_state = 3, .external_lex_state = 1},
  [198] = {.lex_state = 12, .external_lex_state = 1},
  [199] = {.lex_state = 40, .external_lex_state = 1},
  [200] = {.lex_state = 0, .external_lex_state = 1},
  [201] = {.lex_state = 0, .external_lex_state = 1},
  [202] = {.lex_state = 40, .external_lex_state = 1},
  [203] = {.lex_state = 4, .external_lex_state = 1},
  [204] = {.lex_state = 0, .external_lex_state = 1},
  [205] = {.lex_state = 4, .external_lex_state = 1},
  [206] = {.lex_state = 0, .external_lex_state = 1},
  [207] = {.lex_state = 14, .external_lex_state = 1},
  [208] = {.lex_state = 0, .external_lex_state = 1},
  [209] = {.lex_state = 3, .external_lex_state = 1},
  [210] = {.lex_state = 0, .external_lex_state = 1},
  [211] = {.lex_state = 0, .external_lex_state = 1},
  [212] = {.lex_state = 4, .external_lex_state = 1},
  [213] = {.lex_state = 0, .external_lex_state = 1},
  [214] = {.lex_state = 16, .external_lex_state = 1},
  [215] = {.lex_state = 4, .external_lex_state = 1},
  [216] = {.lex_state = 40, .external_lex_state = 1},
  [217] = {.lex_state = 40, .external_lex_state = 1},
  [218] = {.lex_state = 3, .external_lex_state = 1},
  [219] = {.lex_state = 4, .external_lex_state = 1},
  [220] = {.lex_state = 40, .external_lex_state = 1},
  [221] = {.lex_state = 3, .external_lex_state = 1},
  [222] = {.lex_state = 12, .external_lex_state = 1},
  [223] = {.lex_state = 40, .external_lex_state = 1},
  [224] = {.lex_state = 40, .external_lex_state = 1},
  [225] = {.lex_state = 4, .external_lex_state = 1},
  [226] = {.lex_state = 4, .external_lex_state = 1},
  [227] = {.lex_state = 40, .external_lex_state = 1},
  [228] = {.lex_state = 40, .external_lex_state = 1},
  [229] = {.lex_state = 0, .external_lex_state = 1},
  [230] = {.lex_state = 4, .external_lex_state = 1},
};

static const uint16_t ts_parse_table[LARGE_STATE_COUNT][SYMBOL_COUNT] = {
  [0] = {
    [ts_builtin_sym_end] = ACTIONS(1),
    [sym_identifier] = ACTIONS(1),
    [anon_sym_device] = ACTIONS(1),
    [anon_sym_LBRACE] = ACTIONS(1),
    [anon_sym_RBRACE] = ACTIONS(1),
    [anon_sym_port] = ACTIONS(1),
    [anon_sym_instrument] = ACTIONS(1),
    [anon_sym_channel] = ACTIONS(1),
    [anon_sym_note] = ACTIONS(1),
    [anon_sym_gate_normal] = ACTIONS(1),
    [anon_sym_gate_staccato] = ACTIONS(1),
    [anon_sym_kit] = ACTIONS(1),
    [anon_sym_clip] = ACTIONS(1),
    [anon_sym_LBRACK] = ACTIONS(1),
    [anon_sym_RBRACK] = ACTIONS(1),
    [anon_sym_bars] = ACTIONS(1),
    [anon_sym_time] = ACTIONS(1),
    [anon_sym_scale] = ACTIONS(1),
    [anon_sym_major] = ACTIONS(1),
    [anon_sym_minor] = ACTIONS(1),
    [anon_sym_harmonic_minor] = ACTIONS(1),
    [anon_sym_melodic_minor] = ACTIONS(1),
    [anon_sym_dorian] = ACTIONS(1),
    [anon_sym_phrygian] = ACTIONS(1),
    [anon_sym_lydian] = ACTIONS(1),
    [anon_sym_mixolydian] = ACTIONS(1),
    [anon_sym_locrian] = ACTIONS(1),
    [sym_dash_divider] = ACTIONS(1),
    [anon_sym_use] = ACTIONS(1),
    [anon_sym_resolution] = ACTIONS(1),
    [sym_step_pattern] = ACTIONS(1),
    [anon_sym_GT] = ACTIONS(1),
    [anon_sym_COLON] = ACTIONS(1),
    [anon_sym_COLON_COLON] = ACTIONS(1),
    [anon_sym_r] = ACTIONS(1),
    [sym_octave] = ACTIONS(1),
    [anon_sym_1] = ACTIONS(1),
    [anon_sym_1_DOT] = ACTIONS(1),
    [anon_sym_2] = ACTIONS(1),
    [anon_sym_2_DOT] = ACTIONS(1),
    [anon_sym_4] = ACTIONS(1),
    [anon_sym_4_DOT] = ACTIONS(1),
    [anon_sym_8] = ACTIONS(1),
    [anon_sym_8_DOT] = ACTIONS(1),
    [anon_sym_16] = ACTIONS(1),
    [anon_sym_16_DOT] = ACTIONS(1),
    [anon_sym_32] = ACTIONS(1),
    [anon_sym_32_DOT] = ACTIONS(1),
    [anon_sym_64] = ACTIONS(1),
    [anon_sym_64_DOT] = ACTIONS(1),
    [anon_sym_SQUOTE] = ACTIONS(1),
    [anon_sym_g] = ACTIONS(1),
    [sym_chord_symbol] = ACTIONS(1),
    [aux_sym_arp_expr_token1] = ACTIONS(1),
    [anon_sym_RPAREN] = ACTIONS(1),
    [anon_sym_up] = ACTIONS(1),
    [anon_sym_down] = ACTIONS(1),
    [anon_sym_updown] = ACTIONS(1),
    [anon_sym_random] = ACTIONS(1),
    [anon_sym_LPAREN] = ACTIONS(1),
    [anon_sym_STAR] = ACTIONS(1),
    [anon_sym_scene] = ACTIONS(1),
    [sym_probability] = ACTIONS(1),
    [anon_sym_PIPE] = ACTIONS(1),
    [anon_sym_tempo] = ACTIONS(1),
    [sym_tempo_delta] = ACTIONS(1),
    [anon_sym_session] = ACTIONS(1),
    [anon_sym_repeat] = ACTIONS(1),
    [anon_sym_loop] = ACTIONS(1),
    [anon_sym_include] = ACTIONS(1),
    [anon_sym_play] = ACTIONS(1),
    [anon_sym_stop] = ACTIONS(1),
    [sym_note_name] = ACTIONS(1),
    [sym_number] = ACTIONS(1),
    [sym_comment] = ACTIONS(3),
    [sym_block_comment] = ACTIONS(3),
  },
  [1] = {
    [sym_source_file] = STATE(211),
    [sym__top_level] = STATE(2),
    [sym_device_def] = STATE(2),
    [sym_instrument_def] = STATE(2),
    [sym_kit_def] = STATE(2),
    [sym_clip_def] = STATE(2),
    [sym_scene_def] = STATE(2),
    [sym_session_def] = STATE(2),
    [sym_include_stmt] = STATE(2),
    [sym_tempo_stmt] = STATE(2),
    [sym_scale_stmt] = STATE(2),
    [sym_play_stmt] = STATE(2),
    [sym_stop_stmt] = STATE(2),
    [aux_sym_source_file_repeat1] = STATE(2),
    [ts_builtin_sym_end] = ACTIONS(5),
    [anon_sym_device] = ACTIONS(7),
    [anon_sym_instrument] = ACTIONS(9),
    [anon_sym_kit] = ACTIONS(11),
    [anon_sym_clip] = ACTIONS(13),
    [anon_sym_scale] = ACTIONS(15),
    [anon_sym_scene] = ACTIONS(17),
    [anon_sym_tempo] = ACTIONS(19),
    [anon_sym_session] = ACTIONS(21),
    [anon_sym_include] = ACTIONS(23),
    [anon_sym_play] = ACTIONS(25),
    [anon_sym_stop] = ACTIONS(27),
    [sym_comment] = ACTIONS(3),
    [sym_block_comment] = ACTIONS(3),
  },
};

static const uint16_t ts_small_parse_table[] = {
  [0] = 14,
    ACTIONS(7), 1,
      anon_sym_device,
    ACTIONS(9), 1,
      anon_sym_instrument,
    ACTIONS(11), 1,
      anon_sym_kit,
    ACTIONS(13), 1,
      anon_sym_clip,
    ACTIONS(15), 1,
      anon_sym_scale,
    ACTIONS(17), 1,
      anon_sym_scene,
    ACTIONS(19), 1,
      anon_sym_tempo,
    ACTIONS(21), 1,
      anon_sym_session,
    ACTIONS(23), 1,
      anon_sym_include,
    ACTIONS(25), 1,
      anon_sym_play,
    ACTIONS(27), 1,
      anon_sym_stop,
    ACTIONS(29), 1,
      ts_builtin_sym_end,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    STATE(3), 13,
      sym__top_level,
      sym_device_def,
      sym_instrument_def,
      sym_kit_def,
      sym_clip_def,
      sym_scene_def,
      sym_session_def,
      sym_include_stmt,
      sym_tempo_stmt,
      sym_scale_stmt,
      sym_play_stmt,
      sym_stop_stmt,
      aux_sym_source_file_repeat1,
  [56] = 14,
    ACTIONS(31), 1,
      ts_builtin_sym_end,
    ACTIONS(33), 1,
      anon_sym_device,
    ACTIONS(36), 1,
      anon_sym_instrument,
    ACTIONS(39), 1,
      anon_sym_kit,
    ACTIONS(42), 1,
      anon_sym_clip,
    ACTIONS(45), 1,
      anon_sym_scale,
    ACTIONS(48), 1,
      anon_sym_scene,
    ACTIONS(51), 1,
      anon_sym_tempo,
    ACTIONS(54), 1,
      anon_sym_session,
    ACTIONS(57), 1,
      anon_sym_include,
    ACTIONS(60), 1,
      anon_sym_play,
    ACTIONS(63), 1,
      anon_sym_stop,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    STATE(3), 13,
      sym__top_level,
      sym_device_def,
      sym_instrument_def,
      sym_kit_def,
      sym_clip_def,
      sym_scene_def,
      sym_session_def,
      sym_include_stmt,
      sym_tempo_stmt,
      sym_scale_stmt,
      sym_play_stmt,
      sym_stop_stmt,
      aux_sym_source_file_repeat1,
  [112] = 10,
    ACTIONS(70), 1,
      anon_sym_LBRACK,
    ACTIONS(73), 1,
      anon_sym_GT,
    ACTIONS(76), 1,
      anon_sym_r,
    ACTIONS(79), 1,
      sym_chord_symbol,
    ACTIONS(82), 1,
      anon_sym_LPAREN,
    ACTIONS(85), 1,
      sym_note_name,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(68), 2,
      anon_sym_RBRACE,
      sym_dash_divider,
    ACTIONS(66), 3,
      anon_sym_use,
      anon_sym_resolution,
      sym_identifier,
    STATE(4), 8,
      sym__melody_element,
      sym_bar_jump,
      sym_pitched_note,
      sym_rest,
      sym_chord,
      sym_chord_name,
      sym_melody_group,
      aux_sym_melody_line_repeat1,
  [154] = 10,
    ACTIONS(92), 1,
      anon_sym_LBRACK,
    ACTIONS(94), 1,
      anon_sym_GT,
    ACTIONS(96), 1,
      anon_sym_r,
    ACTIONS(98), 1,
      sym_chord_symbol,
    ACTIONS(100), 1,
      anon_sym_LPAREN,
    ACTIONS(102), 1,
      sym_note_name,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(90), 2,
      anon_sym_RBRACE,
      sym_dash_divider,
    ACTIONS(88), 3,
      anon_sym_use,
      anon_sym_resolution,
      sym_identifier,
    STATE(4), 8,
      sym__melody_element,
      sym_bar_jump,
      sym_pitched_note,
      sym_rest,
      sym_chord,
      sym_chord_name,
      sym_melody_group,
      aux_sym_melody_line_repeat1,
  [196] = 9,
    ACTIONS(108), 1,
      anon_sym_COLON,
    ACTIONS(110), 1,
      anon_sym_COLON_COLON,
    ACTIONS(112), 1,
      anon_sym_SQUOTE,
    ACTIONS(114), 1,
      anon_sym_g,
    STATE(29), 1,
      sym__oct_dur_suffix,
    STATE(87), 1,
      sym_articulation,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(104), 5,
      anon_sym_use,
      anon_sym_resolution,
      anon_sym_r,
      sym_note_name,
      sym_identifier,
    ACTIONS(106), 6,
      anon_sym_RBRACE,
      anon_sym_LBRACK,
      sym_dash_divider,
      anon_sym_GT,
      sym_chord_symbol,
      anon_sym_LPAREN,
  [234] = 8,
    ACTIONS(120), 1,
      anon_sym_COLON,
    ACTIONS(122), 1,
      anon_sym_COLON_COLON,
    ACTIONS(124), 1,
      aux_sym_arp_expr_token1,
    STATE(36), 1,
      sym__oct_dur_suffix,
    STATE(78), 1,
      sym_arp_expr,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(116), 5,
      anon_sym_use,
      anon_sym_resolution,
      anon_sym_r,
      sym_note_name,
      sym_identifier,
    ACTIONS(118), 6,
      anon_sym_RBRACE,
      anon_sym_LBRACK,
      sym_dash_divider,
      anon_sym_GT,
      sym_chord_symbol,
      anon_sym_LPAREN,
  [269] = 4,
    STATE(93), 1,
      sym_duration,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(126), 7,
      anon_sym_1,
      anon_sym_2,
      anon_sym_4,
      anon_sym_8,
      anon_sym_16,
      anon_sym_32,
      anon_sym_64,
    ACTIONS(128), 7,
      anon_sym_1_DOT,
      anon_sym_2_DOT,
      anon_sym_4_DOT,
      anon_sym_8_DOT,
      anon_sym_16_DOT,
      anon_sym_32_DOT,
      anon_sym_64_DOT,
  [295] = 4,
    STATE(224), 1,
      sym_duration,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(130), 7,
      anon_sym_1,
      anon_sym_2,
      anon_sym_4,
      anon_sym_8,
      anon_sym_16,
      anon_sym_32,
      anon_sym_64,
    ACTIONS(132), 7,
      anon_sym_1_DOT,
      anon_sym_2_DOT,
      anon_sym_4_DOT,
      anon_sym_8_DOT,
      anon_sym_16_DOT,
      anon_sym_32_DOT,
      anon_sym_64_DOT,
  [321] = 4,
    STATE(39), 1,
      sym_duration,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(134), 7,
      anon_sym_1,
      anon_sym_2,
      anon_sym_4,
      anon_sym_8,
      anon_sym_16,
      anon_sym_32,
      anon_sym_64,
    ACTIONS(136), 7,
      anon_sym_1_DOT,
      anon_sym_2_DOT,
      anon_sym_4_DOT,
      anon_sym_8_DOT,
      anon_sym_16_DOT,
      anon_sym_32_DOT,
      anon_sym_64_DOT,
  [347] = 9,
    ACTIONS(68), 1,
      anon_sym_RPAREN,
    ACTIONS(138), 1,
      anon_sym_LBRACK,
    ACTIONS(141), 1,
      anon_sym_GT,
    ACTIONS(144), 1,
      anon_sym_r,
    ACTIONS(147), 1,
      sym_chord_symbol,
    ACTIONS(150), 1,
      anon_sym_LPAREN,
    ACTIONS(153), 1,
      sym_note_name,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    STATE(11), 8,
      sym__melody_element,
      sym_bar_jump,
      sym_pitched_note,
      sym_rest,
      sym_chord,
      sym_chord_name,
      sym_melody_group,
      aux_sym_melody_line_repeat1,
  [383] = 9,
    ACTIONS(156), 1,
      anon_sym_LBRACK,
    ACTIONS(158), 1,
      anon_sym_GT,
    ACTIONS(160), 1,
      anon_sym_r,
    ACTIONS(162), 1,
      sym_chord_symbol,
    ACTIONS(164), 1,
      anon_sym_RPAREN,
    ACTIONS(166), 1,
      anon_sym_LPAREN,
    ACTIONS(168), 1,
      sym_note_name,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    STATE(11), 8,
      sym__melody_element,
      sym_bar_jump,
      sym_pitched_note,
      sym_rest,
      sym_chord,
      sym_chord_name,
      sym_melody_group,
      aux_sym_melody_line_repeat1,
  [419] = 9,
    ACTIONS(92), 1,
      anon_sym_LBRACK,
    ACTIONS(94), 1,
      anon_sym_GT,
    ACTIONS(98), 1,
      sym_chord_symbol,
    ACTIONS(100), 1,
      anon_sym_LPAREN,
    ACTIONS(102), 1,
      sym_note_name,
    ACTIONS(170), 1,
      sym_step_pattern,
    ACTIONS(172), 1,
      anon_sym_r,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    STATE(5), 8,
      sym__melody_element,
      sym_bar_jump,
      sym_pitched_note,
      sym_rest,
      sym_chord,
      sym_chord_name,
      sym_melody_group,
      aux_sym_melody_line_repeat1,
  [455] = 4,
    STATE(42), 1,
      sym_duration,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(134), 7,
      anon_sym_1,
      anon_sym_2,
      anon_sym_4,
      anon_sym_8,
      anon_sym_16,
      anon_sym_32,
      anon_sym_64,
    ACTIONS(136), 7,
      anon_sym_1_DOT,
      anon_sym_2_DOT,
      anon_sym_4_DOT,
      anon_sym_8_DOT,
      anon_sym_16_DOT,
      anon_sym_32_DOT,
      anon_sym_64_DOT,
  [481] = 4,
    STATE(163), 1,
      sym_duration,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(174), 7,
      anon_sym_1,
      anon_sym_2,
      anon_sym_4,
      anon_sym_8,
      anon_sym_16,
      anon_sym_32,
      anon_sym_64,
    ACTIONS(176), 7,
      anon_sym_1_DOT,
      anon_sym_2_DOT,
      anon_sym_4_DOT,
      anon_sym_8_DOT,
      anon_sym_16_DOT,
      anon_sym_32_DOT,
      anon_sym_64_DOT,
  [507] = 4,
    STATE(80), 1,
      sym_duration,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(130), 7,
      anon_sym_1,
      anon_sym_2,
      anon_sym_4,
      anon_sym_8,
      anon_sym_16,
      anon_sym_32,
      anon_sym_64,
    ACTIONS(132), 7,
      anon_sym_1_DOT,
      anon_sym_2_DOT,
      anon_sym_4_DOT,
      anon_sym_8_DOT,
      anon_sym_16_DOT,
      anon_sym_32_DOT,
      anon_sym_64_DOT,
  [533] = 4,
    STATE(66), 1,
      sym_duration,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(178), 7,
      anon_sym_1,
      anon_sym_2,
      anon_sym_4,
      anon_sym_8,
      anon_sym_16,
      anon_sym_32,
      anon_sym_64,
    ACTIONS(180), 7,
      anon_sym_1_DOT,
      anon_sym_2_DOT,
      anon_sym_4_DOT,
      anon_sym_8_DOT,
      anon_sym_16_DOT,
      anon_sym_32_DOT,
      anon_sym_64_DOT,
  [559] = 4,
    STATE(122), 1,
      sym_duration,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(182), 7,
      anon_sym_1,
      anon_sym_2,
      anon_sym_4,
      anon_sym_8,
      anon_sym_16,
      anon_sym_32,
      anon_sym_64,
    ACTIONS(184), 7,
      anon_sym_1_DOT,
      anon_sym_2_DOT,
      anon_sym_4_DOT,
      anon_sym_8_DOT,
      anon_sym_16_DOT,
      anon_sym_32_DOT,
      anon_sym_64_DOT,
  [585] = 9,
    ACTIONS(156), 1,
      anon_sym_LBRACK,
    ACTIONS(158), 1,
      anon_sym_GT,
    ACTIONS(160), 1,
      anon_sym_r,
    ACTIONS(162), 1,
      sym_chord_symbol,
    ACTIONS(166), 1,
      anon_sym_LPAREN,
    ACTIONS(168), 1,
      sym_note_name,
    ACTIONS(186), 1,
      anon_sym_RPAREN,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    STATE(11), 8,
      sym__melody_element,
      sym_bar_jump,
      sym_pitched_note,
      sym_rest,
      sym_chord,
      sym_chord_name,
      sym_melody_group,
      aux_sym_melody_line_repeat1,
  [621] = 4,
    STATE(216), 1,
      sym_duration,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(130), 7,
      anon_sym_1,
      anon_sym_2,
      anon_sym_4,
      anon_sym_8,
      anon_sym_16,
      anon_sym_32,
      anon_sym_64,
    ACTIONS(132), 7,
      anon_sym_1_DOT,
      anon_sym_2_DOT,
      anon_sym_4_DOT,
      anon_sym_8_DOT,
      anon_sym_16_DOT,
      anon_sym_32_DOT,
      anon_sym_64_DOT,
  [647] = 4,
    STATE(102), 1,
      sym_duration,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(126), 7,
      anon_sym_1,
      anon_sym_2,
      anon_sym_4,
      anon_sym_8,
      anon_sym_16,
      anon_sym_32,
      anon_sym_64,
    ACTIONS(128), 7,
      anon_sym_1_DOT,
      anon_sym_2_DOT,
      anon_sym_4_DOT,
      anon_sym_8_DOT,
      anon_sym_16_DOT,
      anon_sym_32_DOT,
      anon_sym_64_DOT,
  [673] = 4,
    STATE(61), 1,
      sym_duration,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(178), 7,
      anon_sym_1,
      anon_sym_2,
      anon_sym_4,
      anon_sym_8,
      anon_sym_16,
      anon_sym_32,
      anon_sym_64,
    ACTIONS(180), 7,
      anon_sym_1_DOT,
      anon_sym_2_DOT,
      anon_sym_4_DOT,
      anon_sym_8_DOT,
      anon_sym_16_DOT,
      anon_sym_32_DOT,
      anon_sym_64_DOT,
  [699] = 4,
    STATE(99), 1,
      sym_duration,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(126), 7,
      anon_sym_1,
      anon_sym_2,
      anon_sym_4,
      anon_sym_8,
      anon_sym_16,
      anon_sym_32,
      anon_sym_64,
    ACTIONS(128), 7,
      anon_sym_1_DOT,
      anon_sym_2_DOT,
      anon_sym_4_DOT,
      anon_sym_8_DOT,
      anon_sym_16_DOT,
      anon_sym_32_DOT,
      anon_sym_64_DOT,
  [725] = 4,
    STATE(38), 1,
      sym_duration,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(178), 7,
      anon_sym_1,
      anon_sym_2,
      anon_sym_4,
      anon_sym_8,
      anon_sym_16,
      anon_sym_32,
      anon_sym_64,
    ACTIONS(180), 7,
      anon_sym_1_DOT,
      anon_sym_2_DOT,
      anon_sym_4_DOT,
      anon_sym_8_DOT,
      anon_sym_16_DOT,
      anon_sym_32_DOT,
      anon_sym_64_DOT,
  [751] = 4,
    STATE(96), 1,
      sym_duration,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(182), 7,
      anon_sym_1,
      anon_sym_2,
      anon_sym_4,
      anon_sym_8,
      anon_sym_16,
      anon_sym_32,
      anon_sym_64,
    ACTIONS(184), 7,
      anon_sym_1_DOT,
      anon_sym_2_DOT,
      anon_sym_4_DOT,
      anon_sym_8_DOT,
      anon_sym_16_DOT,
      anon_sym_32_DOT,
      anon_sym_64_DOT,
  [777] = 4,
    STATE(95), 1,
      sym_duration,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(182), 7,
      anon_sym_1,
      anon_sym_2,
      anon_sym_4,
      anon_sym_8,
      anon_sym_16,
      anon_sym_32,
      anon_sym_64,
    ACTIONS(184), 7,
      anon_sym_1_DOT,
      anon_sym_2_DOT,
      anon_sym_4_DOT,
      anon_sym_8_DOT,
      anon_sym_16_DOT,
      anon_sym_32_DOT,
      anon_sym_64_DOT,
  [803] = 4,
    ACTIONS(190), 1,
      anon_sym_LBRACK,
    STATE(46), 1,
      sym_session_modifier,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(188), 12,
      ts_builtin_sym_end,
      anon_sym_device,
      anon_sym_instrument,
      anon_sym_kit,
      anon_sym_clip,
      anon_sym_scale,
      anon_sym_scene,
      anon_sym_tempo,
      anon_sym_session,
      anon_sym_include,
      anon_sym_play,
      anon_sym_stop,
  [828] = 6,
    ACTIONS(124), 1,
      aux_sym_arp_expr_token1,
    ACTIONS(196), 1,
      anon_sym_COLON,
    STATE(75), 1,
      sym_arp_expr,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(192), 5,
      anon_sym_use,
      anon_sym_resolution,
      anon_sym_r,
      sym_note_name,
      sym_identifier,
    ACTIONS(194), 6,
      anon_sym_RBRACE,
      anon_sym_LBRACK,
      sym_dash_divider,
      anon_sym_GT,
      sym_chord_symbol,
      anon_sym_LPAREN,
  [857] = 6,
    ACTIONS(112), 1,
      anon_sym_SQUOTE,
    ACTIONS(114), 1,
      anon_sym_g,
    STATE(79), 1,
      sym_articulation,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(198), 5,
      anon_sym_use,
      anon_sym_resolution,
      anon_sym_r,
      sym_note_name,
      sym_identifier,
    ACTIONS(200), 6,
      anon_sym_RBRACE,
      anon_sym_LBRACK,
      sym_dash_divider,
      anon_sym_GT,
      sym_chord_symbol,
      anon_sym_LPAREN,
  [886] = 8,
    ACTIONS(156), 1,
      anon_sym_LBRACK,
    ACTIONS(158), 1,
      anon_sym_GT,
    ACTIONS(160), 1,
      anon_sym_r,
    ACTIONS(162), 1,
      sym_chord_symbol,
    ACTIONS(166), 1,
      anon_sym_LPAREN,
    ACTIONS(168), 1,
      sym_note_name,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    STATE(19), 8,
      sym__melody_element,
      sym_bar_jump,
      sym_pitched_note,
      sym_rest,
      sym_chord,
      sym_chord_name,
      sym_melody_group,
      aux_sym_melody_line_repeat1,
  [919] = 8,
    ACTIONS(156), 1,
      anon_sym_LBRACK,
    ACTIONS(158), 1,
      anon_sym_GT,
    ACTIONS(160), 1,
      anon_sym_r,
    ACTIONS(162), 1,
      sym_chord_symbol,
    ACTIONS(166), 1,
      anon_sym_LPAREN,
    ACTIONS(168), 1,
      sym_note_name,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    STATE(12), 8,
      sym__melody_element,
      sym_bar_jump,
      sym_pitched_note,
      sym_rest,
      sym_chord,
      sym_chord_name,
      sym_melody_group,
      aux_sym_melody_line_repeat1,
  [952] = 4,
    ACTIONS(190), 1,
      anon_sym_LBRACK,
    STATE(70), 1,
      sym_session_modifier,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(202), 12,
      ts_builtin_sym_end,
      anon_sym_device,
      anon_sym_instrument,
      anon_sym_kit,
      anon_sym_clip,
      anon_sym_scale,
      anon_sym_scene,
      anon_sym_tempo,
      anon_sym_session,
      anon_sym_include,
      anon_sym_play,
      anon_sym_stop,
  [977] = 4,
    ACTIONS(208), 1,
      anon_sym_COLON,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(204), 6,
      anon_sym_use,
      anon_sym_resolution,
      anon_sym_r,
      anon_sym_g,
      sym_note_name,
      sym_identifier,
    ACTIONS(206), 7,
      anon_sym_RBRACE,
      anon_sym_LBRACK,
      sym_dash_divider,
      anon_sym_GT,
      anon_sym_SQUOTE,
      sym_chord_symbol,
      anon_sym_LPAREN,
  [1002] = 4,
    ACTIONS(210), 1,
      anon_sym_COLON,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(204), 5,
      anon_sym_use,
      anon_sym_resolution,
      anon_sym_r,
      sym_note_name,
      sym_identifier,
    ACTIONS(206), 7,
      anon_sym_RBRACE,
      anon_sym_LBRACK,
      sym_dash_divider,
      anon_sym_GT,
      sym_chord_symbol,
      aux_sym_arp_expr_token1,
      anon_sym_LPAREN,
  [1026] = 3,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(212), 6,
      anon_sym_use,
      anon_sym_resolution,
      anon_sym_r,
      anon_sym_g,
      sym_note_name,
      sym_identifier,
    ACTIONS(214), 7,
      anon_sym_RBRACE,
      anon_sym_LBRACK,
      sym_dash_divider,
      anon_sym_GT,
      anon_sym_SQUOTE,
      sym_chord_symbol,
      anon_sym_LPAREN,
  [1048] = 5,
    ACTIONS(124), 1,
      aux_sym_arp_expr_token1,
    STATE(74), 1,
      sym_arp_expr,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(216), 5,
      anon_sym_use,
      anon_sym_resolution,
      anon_sym_r,
      sym_note_name,
      sym_identifier,
    ACTIONS(218), 6,
      anon_sym_RBRACE,
      anon_sym_LBRACK,
      sym_dash_divider,
      anon_sym_GT,
      sym_chord_symbol,
      anon_sym_LPAREN,
  [1074] = 2,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(220), 13,
      ts_builtin_sym_end,
      anon_sym_device,
      anon_sym_instrument,
      anon_sym_kit,
      anon_sym_clip,
      anon_sym_RBRACK,
      anon_sym_scale,
      anon_sym_scene,
      anon_sym_tempo,
      anon_sym_session,
      anon_sym_include,
      anon_sym_play,
      anon_sym_stop,
  [1094] = 5,
    ACTIONS(124), 1,
      aux_sym_arp_expr_token1,
    STATE(84), 1,
      sym_arp_expr,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(222), 5,
      anon_sym_use,
      anon_sym_resolution,
      anon_sym_r,
      sym_note_name,
      sym_identifier,
    ACTIONS(224), 6,
      anon_sym_RBRACE,
      anon_sym_LBRACK,
      sym_dash_divider,
      anon_sym_GT,
      sym_chord_symbol,
      anon_sym_LPAREN,
  [1120] = 3,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(226), 6,
      anon_sym_use,
      anon_sym_resolution,
      anon_sym_r,
      anon_sym_g,
      sym_note_name,
      sym_identifier,
    ACTIONS(228), 7,
      anon_sym_RBRACE,
      anon_sym_LBRACK,
      sym_dash_divider,
      anon_sym_GT,
      anon_sym_SQUOTE,
      sym_chord_symbol,
      anon_sym_LPAREN,
  [1142] = 9,
    ACTIONS(104), 1,
      sym_note_name,
    ACTIONS(230), 1,
      anon_sym_COLON,
    ACTIONS(232), 1,
      anon_sym_COLON_COLON,
    ACTIONS(234), 1,
      anon_sym_SQUOTE,
    ACTIONS(236), 1,
      anon_sym_g,
    STATE(90), 1,
      sym__oct_dur_suffix,
    STATE(111), 1,
      sym_articulation,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(106), 6,
      anon_sym_LBRACK,
      anon_sym_GT,
      anon_sym_r,
      sym_chord_symbol,
      anon_sym_RPAREN,
      anon_sym_LPAREN,
  [1176] = 4,
    ACTIONS(238), 1,
      ts_builtin_sym_end,
    ACTIONS(240), 1,
      sym_identifier,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(242), 11,
      anon_sym_device,
      anon_sym_instrument,
      anon_sym_kit,
      anon_sym_clip,
      anon_sym_scale,
      anon_sym_scene,
      anon_sym_tempo,
      anon_sym_session,
      anon_sym_include,
      anon_sym_play,
      anon_sym_stop,
  [1200] = 3,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(204), 6,
      anon_sym_use,
      anon_sym_resolution,
      anon_sym_r,
      anon_sym_g,
      sym_note_name,
      sym_identifier,
    ACTIONS(206), 7,
      anon_sym_RBRACE,
      anon_sym_LBRACK,
      sym_dash_divider,
      anon_sym_GT,
      anon_sym_SQUOTE,
      sym_chord_symbol,
      anon_sym_LPAREN,
  [1222] = 2,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(244), 12,
      ts_builtin_sym_end,
      anon_sym_device,
      anon_sym_instrument,
      anon_sym_kit,
      anon_sym_clip,
      anon_sym_scale,
      anon_sym_scene,
      anon_sym_tempo,
      anon_sym_session,
      anon_sym_include,
      anon_sym_play,
      anon_sym_stop,
  [1241] = 4,
    ACTIONS(250), 1,
      anon_sym_COLON,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(246), 5,
      anon_sym_use,
      anon_sym_resolution,
      anon_sym_r,
      sym_note_name,
      sym_identifier,
    ACTIONS(248), 6,
      anon_sym_RBRACE,
      anon_sym_LBRACK,
      sym_dash_divider,
      anon_sym_GT,
      sym_chord_symbol,
      anon_sym_LPAREN,
  [1264] = 2,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(252), 12,
      ts_builtin_sym_end,
      anon_sym_device,
      anon_sym_instrument,
      anon_sym_kit,
      anon_sym_clip,
      anon_sym_scale,
      anon_sym_scene,
      anon_sym_tempo,
      anon_sym_session,
      anon_sym_include,
      anon_sym_play,
      anon_sym_stop,
  [1283] = 2,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(202), 12,
      ts_builtin_sym_end,
      anon_sym_device,
      anon_sym_instrument,
      anon_sym_kit,
      anon_sym_clip,
      anon_sym_scale,
      anon_sym_scene,
      anon_sym_tempo,
      anon_sym_session,
      anon_sym_include,
      anon_sym_play,
      anon_sym_stop,
  [1302] = 2,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(254), 12,
      ts_builtin_sym_end,
      anon_sym_device,
      anon_sym_instrument,
      anon_sym_kit,
      anon_sym_clip,
      anon_sym_scale,
      anon_sym_scene,
      anon_sym_tempo,
      anon_sym_session,
      anon_sym_include,
      anon_sym_play,
      anon_sym_stop,
  [1321] = 3,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(212), 5,
      anon_sym_use,
      anon_sym_resolution,
      anon_sym_r,
      sym_note_name,
      sym_identifier,
    ACTIONS(214), 7,
      anon_sym_RBRACE,
      anon_sym_LBRACK,
      sym_dash_divider,
      anon_sym_GT,
      sym_chord_symbol,
      aux_sym_arp_expr_token1,
      anon_sym_LPAREN,
  [1342] = 2,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(256), 12,
      ts_builtin_sym_end,
      anon_sym_device,
      anon_sym_instrument,
      anon_sym_kit,
      anon_sym_clip,
      anon_sym_scale,
      anon_sym_scene,
      anon_sym_tempo,
      anon_sym_session,
      anon_sym_include,
      anon_sym_play,
      anon_sym_stop,
  [1361] = 2,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(258), 12,
      ts_builtin_sym_end,
      anon_sym_device,
      anon_sym_instrument,
      anon_sym_kit,
      anon_sym_clip,
      anon_sym_scale,
      anon_sym_scene,
      anon_sym_tempo,
      anon_sym_session,
      anon_sym_include,
      anon_sym_play,
      anon_sym_stop,
  [1380] = 2,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(260), 12,
      ts_builtin_sym_end,
      anon_sym_device,
      anon_sym_instrument,
      anon_sym_kit,
      anon_sym_clip,
      anon_sym_scale,
      anon_sym_scene,
      anon_sym_tempo,
      anon_sym_session,
      anon_sym_include,
      anon_sym_play,
      anon_sym_stop,
  [1399] = 2,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(262), 12,
      ts_builtin_sym_end,
      anon_sym_device,
      anon_sym_instrument,
      anon_sym_kit,
      anon_sym_clip,
      anon_sym_scale,
      anon_sym_scene,
      anon_sym_tempo,
      anon_sym_session,
      anon_sym_include,
      anon_sym_play,
      anon_sym_stop,
  [1418] = 2,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(264), 12,
      ts_builtin_sym_end,
      anon_sym_device,
      anon_sym_instrument,
      anon_sym_kit,
      anon_sym_clip,
      anon_sym_scale,
      anon_sym_scene,
      anon_sym_tempo,
      anon_sym_session,
      anon_sym_include,
      anon_sym_play,
      anon_sym_stop,
  [1437] = 2,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(266), 12,
      ts_builtin_sym_end,
      anon_sym_device,
      anon_sym_instrument,
      anon_sym_kit,
      anon_sym_clip,
      anon_sym_scale,
      anon_sym_scene,
      anon_sym_tempo,
      anon_sym_session,
      anon_sym_include,
      anon_sym_play,
      anon_sym_stop,
  [1456] = 2,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(268), 12,
      ts_builtin_sym_end,
      anon_sym_device,
      anon_sym_instrument,
      anon_sym_kit,
      anon_sym_clip,
      anon_sym_scale,
      anon_sym_scene,
      anon_sym_tempo,
      anon_sym_session,
      anon_sym_include,
      anon_sym_play,
      anon_sym_stop,
  [1475] = 8,
    ACTIONS(116), 1,
      sym_note_name,
    ACTIONS(270), 1,
      anon_sym_COLON,
    ACTIONS(272), 1,
      anon_sym_COLON_COLON,
    ACTIONS(274), 1,
      aux_sym_arp_expr_token1,
    STATE(94), 1,
      sym__oct_dur_suffix,
    STATE(107), 1,
      sym_arp_expr,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(118), 6,
      anon_sym_LBRACK,
      anon_sym_GT,
      anon_sym_r,
      sym_chord_symbol,
      anon_sym_RPAREN,
      anon_sym_LPAREN,
  [1506] = 2,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(276), 12,
      ts_builtin_sym_end,
      anon_sym_device,
      anon_sym_instrument,
      anon_sym_kit,
      anon_sym_clip,
      anon_sym_scale,
      anon_sym_scene,
      anon_sym_tempo,
      anon_sym_session,
      anon_sym_include,
      anon_sym_play,
      anon_sym_stop,
  [1525] = 2,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(278), 12,
      ts_builtin_sym_end,
      anon_sym_device,
      anon_sym_instrument,
      anon_sym_kit,
      anon_sym_clip,
      anon_sym_scale,
      anon_sym_scene,
      anon_sym_tempo,
      anon_sym_session,
      anon_sym_include,
      anon_sym_play,
      anon_sym_stop,
  [1544] = 2,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(280), 12,
      ts_builtin_sym_end,
      anon_sym_device,
      anon_sym_instrument,
      anon_sym_kit,
      anon_sym_clip,
      anon_sym_scale,
      anon_sym_scene,
      anon_sym_tempo,
      anon_sym_session,
      anon_sym_include,
      anon_sym_play,
      anon_sym_stop,
  [1563] = 2,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(282), 12,
      ts_builtin_sym_end,
      anon_sym_device,
      anon_sym_instrument,
      anon_sym_kit,
      anon_sym_clip,
      anon_sym_scale,
      anon_sym_scene,
      anon_sym_tempo,
      anon_sym_session,
      anon_sym_include,
      anon_sym_play,
      anon_sym_stop,
  [1582] = 3,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(226), 5,
      anon_sym_use,
      anon_sym_resolution,
      anon_sym_r,
      sym_note_name,
      sym_identifier,
    ACTIONS(228), 7,
      anon_sym_RBRACE,
      anon_sym_LBRACK,
      sym_dash_divider,
      anon_sym_GT,
      sym_chord_symbol,
      aux_sym_arp_expr_token1,
      anon_sym_LPAREN,
  [1603] = 3,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(212), 5,
      anon_sym_use,
      anon_sym_resolution,
      anon_sym_r,
      sym_note_name,
      sym_identifier,
    ACTIONS(214), 7,
      anon_sym_RBRACE,
      anon_sym_LBRACK,
      sym_dash_divider,
      anon_sym_GT,
      sym_chord_symbol,
      anon_sym_RPAREN,
      anon_sym_LPAREN,
  [1624] = 2,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(284), 12,
      ts_builtin_sym_end,
      anon_sym_device,
      anon_sym_instrument,
      anon_sym_kit,
      anon_sym_clip,
      anon_sym_scale,
      anon_sym_scene,
      anon_sym_tempo,
      anon_sym_session,
      anon_sym_include,
      anon_sym_play,
      anon_sym_stop,
  [1643] = 2,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(286), 12,
      ts_builtin_sym_end,
      anon_sym_device,
      anon_sym_instrument,
      anon_sym_kit,
      anon_sym_clip,
      anon_sym_scale,
      anon_sym_scene,
      anon_sym_tempo,
      anon_sym_session,
      anon_sym_include,
      anon_sym_play,
      anon_sym_stop,
  [1662] = 2,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(288), 12,
      ts_builtin_sym_end,
      anon_sym_device,
      anon_sym_instrument,
      anon_sym_kit,
      anon_sym_clip,
      anon_sym_scale,
      anon_sym_scene,
      anon_sym_tempo,
      anon_sym_session,
      anon_sym_include,
      anon_sym_play,
      anon_sym_stop,
  [1681] = 3,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(204), 5,
      anon_sym_use,
      anon_sym_resolution,
      anon_sym_r,
      sym_note_name,
      sym_identifier,
    ACTIONS(206), 7,
      anon_sym_RBRACE,
      anon_sym_LBRACK,
      sym_dash_divider,
      anon_sym_GT,
      sym_chord_symbol,
      aux_sym_arp_expr_token1,
      anon_sym_LPAREN,
  [1702] = 2,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(290), 12,
      ts_builtin_sym_end,
      anon_sym_device,
      anon_sym_instrument,
      anon_sym_kit,
      anon_sym_clip,
      anon_sym_scale,
      anon_sym_scene,
      anon_sym_tempo,
      anon_sym_session,
      anon_sym_include,
      anon_sym_play,
      anon_sym_stop,
  [1721] = 2,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(292), 12,
      ts_builtin_sym_end,
      anon_sym_device,
      anon_sym_instrument,
      anon_sym_kit,
      anon_sym_clip,
      anon_sym_scale,
      anon_sym_scene,
      anon_sym_tempo,
      anon_sym_session,
      anon_sym_include,
      anon_sym_play,
      anon_sym_stop,
  [1740] = 4,
    ACTIONS(298), 1,
      anon_sym_STAR,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(294), 5,
      anon_sym_use,
      anon_sym_resolution,
      anon_sym_r,
      sym_note_name,
      sym_identifier,
    ACTIONS(296), 6,
      anon_sym_RBRACE,
      anon_sym_LBRACK,
      sym_dash_divider,
      anon_sym_GT,
      sym_chord_symbol,
      anon_sym_LPAREN,
  [1763] = 2,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(300), 12,
      ts_builtin_sym_end,
      anon_sym_device,
      anon_sym_instrument,
      anon_sym_kit,
      anon_sym_clip,
      anon_sym_scale,
      anon_sym_scene,
      anon_sym_tempo,
      anon_sym_session,
      anon_sym_include,
      anon_sym_play,
      anon_sym_stop,
  [1782] = 7,
    ACTIONS(302), 1,
      sym_identifier,
    ACTIONS(304), 1,
      anon_sym_RBRACE,
    ACTIONS(306), 1,
      sym_dash_divider,
    ACTIONS(308), 1,
      anon_sym_use,
    ACTIONS(310), 1,
      anon_sym_resolution,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    STATE(86), 6,
      sym__clip_content,
      sym_use_stmt,
      sym_resolution_stmt,
      sym_drum_line,
      sym_melody_line,
      aux_sym_clip_def_repeat2,
  [1810] = 3,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(312), 5,
      anon_sym_use,
      anon_sym_resolution,
      anon_sym_r,
      sym_note_name,
      sym_identifier,
    ACTIONS(314), 6,
      anon_sym_RBRACE,
      anon_sym_LBRACK,
      sym_dash_divider,
      anon_sym_GT,
      sym_chord_symbol,
      anon_sym_LPAREN,
  [1830] = 7,
    ACTIONS(302), 1,
      sym_identifier,
    ACTIONS(308), 1,
      anon_sym_use,
    ACTIONS(310), 1,
      anon_sym_resolution,
    ACTIONS(316), 1,
      anon_sym_RBRACE,
    ACTIONS(318), 1,
      sym_dash_divider,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    STATE(71), 6,
      sym__clip_content,
      sym_use_stmt,
      sym_resolution_stmt,
      sym_drum_line,
      sym_melody_line,
      aux_sym_clip_def_repeat2,
  [1858] = 3,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(320), 5,
      anon_sym_use,
      anon_sym_resolution,
      anon_sym_r,
      sym_note_name,
      sym_identifier,
    ACTIONS(322), 6,
      anon_sym_RBRACE,
      anon_sym_LBRACK,
      sym_dash_divider,
      anon_sym_GT,
      sym_chord_symbol,
      anon_sym_LPAREN,
  [1878] = 3,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(324), 5,
      anon_sym_use,
      anon_sym_resolution,
      anon_sym_r,
      sym_note_name,
      sym_identifier,
    ACTIONS(326), 6,
      anon_sym_RBRACE,
      anon_sym_LBRACK,
      sym_dash_divider,
      anon_sym_GT,
      sym_chord_symbol,
      anon_sym_LPAREN,
  [1898] = 3,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(328), 5,
      anon_sym_use,
      anon_sym_resolution,
      anon_sym_r,
      sym_note_name,
      sym_identifier,
    ACTIONS(330), 6,
      anon_sym_RBRACE,
      anon_sym_LBRACK,
      sym_dash_divider,
      anon_sym_GT,
      sym_chord_symbol,
      anon_sym_LPAREN,
  [1918] = 7,
    ACTIONS(302), 1,
      sym_identifier,
    ACTIONS(306), 1,
      sym_dash_divider,
    ACTIONS(308), 1,
      anon_sym_use,
    ACTIONS(310), 1,
      anon_sym_resolution,
    ACTIONS(332), 1,
      anon_sym_RBRACE,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    STATE(86), 6,
      sym__clip_content,
      sym_use_stmt,
      sym_resolution_stmt,
      sym_drum_line,
      sym_melody_line,
      aux_sym_clip_def_repeat2,
  [1946] = 3,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(216), 5,
      anon_sym_use,
      anon_sym_resolution,
      anon_sym_r,
      sym_note_name,
      sym_identifier,
    ACTIONS(218), 6,
      anon_sym_RBRACE,
      anon_sym_LBRACK,
      sym_dash_divider,
      anon_sym_GT,
      sym_chord_symbol,
      anon_sym_LPAREN,
  [1966] = 3,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(334), 5,
      anon_sym_use,
      anon_sym_resolution,
      anon_sym_r,
      sym_note_name,
      sym_identifier,
    ACTIONS(336), 6,
      anon_sym_RBRACE,
      anon_sym_LBRACK,
      sym_dash_divider,
      anon_sym_GT,
      sym_chord_symbol,
      anon_sym_LPAREN,
  [1986] = 3,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(338), 5,
      anon_sym_use,
      anon_sym_resolution,
      anon_sym_r,
      sym_note_name,
      sym_identifier,
    ACTIONS(340), 6,
      anon_sym_RBRACE,
      anon_sym_LBRACK,
      sym_dash_divider,
      anon_sym_GT,
      sym_chord_symbol,
      anon_sym_LPAREN,
  [2006] = 7,
    ACTIONS(302), 1,
      sym_identifier,
    ACTIONS(304), 1,
      anon_sym_RBRACE,
    ACTIONS(308), 1,
      anon_sym_use,
    ACTIONS(310), 1,
      anon_sym_resolution,
    ACTIONS(342), 1,
      sym_dash_divider,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    STATE(77), 6,
      sym__clip_content,
      sym_use_stmt,
      sym_resolution_stmt,
      sym_drum_line,
      sym_melody_line,
      aux_sym_clip_def_repeat2,
  [2034] = 3,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(344), 5,
      anon_sym_use,
      anon_sym_resolution,
      anon_sym_r,
      sym_note_name,
      sym_identifier,
    ACTIONS(346), 6,
      anon_sym_RBRACE,
      anon_sym_LBRACK,
      sym_dash_divider,
      anon_sym_GT,
      sym_chord_symbol,
      anon_sym_LPAREN,
  [2054] = 3,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(348), 5,
      anon_sym_use,
      anon_sym_resolution,
      anon_sym_r,
      sym_note_name,
      sym_identifier,
    ACTIONS(350), 6,
      anon_sym_RBRACE,
      anon_sym_LBRACK,
      sym_dash_divider,
      anon_sym_GT,
      sym_chord_symbol,
      anon_sym_LPAREN,
  [2074] = 3,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(352), 5,
      anon_sym_use,
      anon_sym_resolution,
      anon_sym_r,
      sym_note_name,
      sym_identifier,
    ACTIONS(354), 6,
      anon_sym_RBRACE,
      anon_sym_LBRACK,
      sym_dash_divider,
      anon_sym_GT,
      sym_chord_symbol,
      anon_sym_LPAREN,
  [2094] = 3,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(356), 5,
      anon_sym_use,
      anon_sym_resolution,
      anon_sym_r,
      sym_note_name,
      sym_identifier,
    ACTIONS(358), 6,
      anon_sym_RBRACE,
      anon_sym_LBRACK,
      sym_dash_divider,
      anon_sym_GT,
      sym_chord_symbol,
      anon_sym_LPAREN,
  [2114] = 7,
    ACTIONS(360), 1,
      sym_identifier,
    ACTIONS(363), 1,
      anon_sym_RBRACE,
    ACTIONS(365), 1,
      sym_dash_divider,
    ACTIONS(368), 1,
      anon_sym_use,
    ACTIONS(371), 1,
      anon_sym_resolution,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    STATE(86), 6,
      sym__clip_content,
      sym_use_stmt,
      sym_resolution_stmt,
      sym_drum_line,
      sym_melody_line,
      aux_sym_clip_def_repeat2,
  [2142] = 3,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(198), 5,
      anon_sym_use,
      anon_sym_resolution,
      anon_sym_r,
      sym_note_name,
      sym_identifier,
    ACTIONS(200), 6,
      anon_sym_RBRACE,
      anon_sym_LBRACK,
      sym_dash_divider,
      anon_sym_GT,
      sym_chord_symbol,
      anon_sym_LPAREN,
  [2162] = 3,
    STATE(189), 1,
      sym_scale_type,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(374), 9,
      anon_sym_major,
      anon_sym_minor,
      anon_sym_harmonic_minor,
      anon_sym_melodic_minor,
      anon_sym_dorian,
      anon_sym_phrygian,
      anon_sym_lydian,
      anon_sym_mixolydian,
      anon_sym_locrian,
  [2181] = 4,
    ACTIONS(376), 1,
      anon_sym_COLON,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(204), 2,
      anon_sym_g,
      sym_note_name,
    ACTIONS(206), 7,
      anon_sym_LBRACK,
      anon_sym_GT,
      anon_sym_r,
      anon_sym_SQUOTE,
      sym_chord_symbol,
      anon_sym_RPAREN,
      anon_sym_LPAREN,
  [2202] = 6,
    ACTIONS(198), 1,
      sym_note_name,
    ACTIONS(234), 1,
      anon_sym_SQUOTE,
    ACTIONS(236), 1,
      anon_sym_g,
    STATE(117), 1,
      sym_articulation,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(200), 6,
      anon_sym_LBRACK,
      anon_sym_GT,
      anon_sym_r,
      sym_chord_symbol,
      anon_sym_RPAREN,
      anon_sym_LPAREN,
  [2227] = 3,
    STATE(65), 1,
      sym_scale_type,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(374), 9,
      anon_sym_major,
      anon_sym_minor,
      anon_sym_harmonic_minor,
      anon_sym_melodic_minor,
      anon_sym_dorian,
      anon_sym_phrygian,
      anon_sym_lydian,
      anon_sym_mixolydian,
      anon_sym_locrian,
  [2246] = 6,
    ACTIONS(192), 1,
      sym_note_name,
    ACTIONS(274), 1,
      aux_sym_arp_expr_token1,
    ACTIONS(378), 1,
      anon_sym_COLON,
    STATE(119), 1,
      sym_arp_expr,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(194), 6,
      anon_sym_LBRACK,
      anon_sym_GT,
      anon_sym_r,
      sym_chord_symbol,
      anon_sym_RPAREN,
      anon_sym_LPAREN,
  [2271] = 5,
    ACTIONS(222), 1,
      sym_note_name,
    ACTIONS(274), 1,
      aux_sym_arp_expr_token1,
    STATE(123), 1,
      sym_arp_expr,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(224), 6,
      anon_sym_LBRACK,
      anon_sym_GT,
      anon_sym_r,
      sym_chord_symbol,
      anon_sym_RPAREN,
      anon_sym_LPAREN,
  [2293] = 5,
    ACTIONS(216), 1,
      sym_note_name,
    ACTIONS(274), 1,
      aux_sym_arp_expr_token1,
    STATE(112), 1,
      sym_arp_expr,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(218), 6,
      anon_sym_LBRACK,
      anon_sym_GT,
      anon_sym_r,
      sym_chord_symbol,
      anon_sym_RPAREN,
      anon_sym_LPAREN,
  [2315] = 3,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(204), 2,
      anon_sym_g,
      sym_note_name,
    ACTIONS(206), 7,
      anon_sym_LBRACK,
      anon_sym_GT,
      anon_sym_r,
      anon_sym_SQUOTE,
      sym_chord_symbol,
      anon_sym_RPAREN,
      anon_sym_LPAREN,
  [2333] = 3,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(226), 2,
      anon_sym_g,
      sym_note_name,
    ACTIONS(228), 7,
      anon_sym_LBRACK,
      anon_sym_GT,
      anon_sym_r,
      anon_sym_SQUOTE,
      sym_chord_symbol,
      anon_sym_RPAREN,
      anon_sym_LPAREN,
  [2351] = 3,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(212), 2,
      anon_sym_g,
      sym_note_name,
    ACTIONS(214), 7,
      anon_sym_LBRACK,
      anon_sym_GT,
      anon_sym_r,
      anon_sym_SQUOTE,
      sym_chord_symbol,
      anon_sym_RPAREN,
      anon_sym_LPAREN,
  [2369] = 4,
    ACTIONS(204), 1,
      sym_note_name,
    ACTIONS(380), 1,
      anon_sym_COLON,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(206), 7,
      anon_sym_LBRACK,
      anon_sym_GT,
      anon_sym_r,
      sym_chord_symbol,
      aux_sym_arp_expr_token1,
      anon_sym_RPAREN,
      anon_sym_LPAREN,
  [2389] = 3,
    ACTIONS(226), 1,
      sym_note_name,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(228), 7,
      anon_sym_LBRACK,
      anon_sym_GT,
      anon_sym_r,
      sym_chord_symbol,
      aux_sym_arp_expr_token1,
      anon_sym_RPAREN,
      anon_sym_LPAREN,
  [2406] = 6,
    ACTIONS(382), 1,
      anon_sym_device,
    ACTIONS(384), 1,
      anon_sym_RBRACE,
    ACTIONS(388), 1,
      anon_sym_note,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    STATE(104), 2,
      sym_instrument_property,
      aux_sym_instrument_def_repeat1,
    ACTIONS(386), 3,
      anon_sym_channel,
      anon_sym_gate_normal,
      anon_sym_gate_staccato,
  [2429] = 4,
    ACTIONS(246), 1,
      sym_note_name,
    ACTIONS(390), 1,
      anon_sym_COLON,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(248), 6,
      anon_sym_LBRACK,
      anon_sym_GT,
      anon_sym_r,
      sym_chord_symbol,
      anon_sym_RPAREN,
      anon_sym_LPAREN,
  [2448] = 3,
    ACTIONS(204), 1,
      sym_note_name,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(206), 7,
      anon_sym_LBRACK,
      anon_sym_GT,
      anon_sym_r,
      sym_chord_symbol,
      aux_sym_arp_expr_token1,
      anon_sym_RPAREN,
      anon_sym_LPAREN,
  [2465] = 6,
    ACTIONS(382), 1,
      anon_sym_device,
    ACTIONS(388), 1,
      anon_sym_note,
    ACTIONS(392), 1,
      anon_sym_RBRACE,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    STATE(100), 2,
      sym_instrument_property,
      aux_sym_instrument_def_repeat1,
    ACTIONS(386), 3,
      anon_sym_channel,
      anon_sym_gate_normal,
      anon_sym_gate_staccato,
  [2488] = 6,
    ACTIONS(394), 1,
      anon_sym_device,
    ACTIONS(397), 1,
      anon_sym_RBRACE,
    ACTIONS(402), 1,
      anon_sym_note,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    STATE(104), 2,
      sym_instrument_property,
      aux_sym_instrument_def_repeat1,
    ACTIONS(399), 3,
      anon_sym_channel,
      anon_sym_gate_normal,
      anon_sym_gate_staccato,
  [2511] = 3,
    ACTIONS(212), 1,
      sym_note_name,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(214), 7,
      anon_sym_LBRACK,
      anon_sym_GT,
      anon_sym_r,
      sym_chord_symbol,
      aux_sym_arp_expr_token1,
      anon_sym_RPAREN,
      anon_sym_LPAREN,
  [2528] = 4,
    ACTIONS(294), 1,
      sym_note_name,
    ACTIONS(405), 1,
      anon_sym_STAR,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(296), 6,
      anon_sym_LBRACK,
      anon_sym_GT,
      anon_sym_r,
      sym_chord_symbol,
      anon_sym_RPAREN,
      anon_sym_LPAREN,
  [2547] = 3,
    ACTIONS(216), 1,
      sym_note_name,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(218), 6,
      anon_sym_LBRACK,
      anon_sym_GT,
      anon_sym_r,
      sym_chord_symbol,
      anon_sym_RPAREN,
      anon_sym_LPAREN,
  [2563] = 5,
    ACTIONS(407), 1,
      anon_sym_RBRACE,
    ACTIONS(411), 1,
      anon_sym_note,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    STATE(114), 2,
      sym_kit_instrument_property,
      aux_sym_kit_instrument_repeat1,
    ACTIONS(409), 3,
      anon_sym_channel,
      anon_sym_gate_normal,
      anon_sym_gate_staccato,
  [2583] = 3,
    ACTIONS(328), 1,
      sym_note_name,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(330), 6,
      anon_sym_LBRACK,
      anon_sym_GT,
      anon_sym_r,
      sym_chord_symbol,
      anon_sym_RPAREN,
      anon_sym_LPAREN,
  [2599] = 3,
    ACTIONS(348), 1,
      sym_note_name,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(350), 6,
      anon_sym_LBRACK,
      anon_sym_GT,
      anon_sym_r,
      sym_chord_symbol,
      anon_sym_RPAREN,
      anon_sym_LPAREN,
  [2615] = 3,
    ACTIONS(198), 1,
      sym_note_name,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(200), 6,
      anon_sym_LBRACK,
      anon_sym_GT,
      anon_sym_r,
      sym_chord_symbol,
      anon_sym_RPAREN,
      anon_sym_LPAREN,
  [2631] = 3,
    ACTIONS(320), 1,
      sym_note_name,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(322), 6,
      anon_sym_LBRACK,
      anon_sym_GT,
      anon_sym_r,
      sym_chord_symbol,
      anon_sym_RPAREN,
      anon_sym_LPAREN,
  [2647] = 5,
    ACTIONS(413), 1,
      sym_identifier,
    ACTIONS(415), 1,
      anon_sym_RBRACE,
    ACTIONS(417), 1,
      anon_sym_tempo,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    STATE(118), 4,
      sym__scene_content,
      sym_scene_slot,
      sym_scene_tempo,
      aux_sym_scene_def_repeat1,
  [2667] = 5,
    ACTIONS(411), 1,
      anon_sym_note,
    ACTIONS(419), 1,
      anon_sym_RBRACE,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    STATE(116), 2,
      sym_kit_instrument_property,
      aux_sym_kit_instrument_repeat1,
    ACTIONS(409), 3,
      anon_sym_channel,
      anon_sym_gate_normal,
      anon_sym_gate_staccato,
  [2687] = 3,
    ACTIONS(312), 1,
      sym_note_name,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(314), 6,
      anon_sym_LBRACK,
      anon_sym_GT,
      anon_sym_r,
      sym_chord_symbol,
      anon_sym_RPAREN,
      anon_sym_LPAREN,
  [2703] = 5,
    ACTIONS(421), 1,
      anon_sym_RBRACE,
    ACTIONS(426), 1,
      anon_sym_note,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    STATE(116), 2,
      sym_kit_instrument_property,
      aux_sym_kit_instrument_repeat1,
    ACTIONS(423), 3,
      anon_sym_channel,
      anon_sym_gate_normal,
      anon_sym_gate_staccato,
  [2723] = 3,
    ACTIONS(334), 1,
      sym_note_name,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(336), 6,
      anon_sym_LBRACK,
      anon_sym_GT,
      anon_sym_r,
      sym_chord_symbol,
      anon_sym_RPAREN,
      anon_sym_LPAREN,
  [2739] = 5,
    ACTIONS(429), 1,
      sym_identifier,
    ACTIONS(432), 1,
      anon_sym_RBRACE,
    ACTIONS(434), 1,
      anon_sym_tempo,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    STATE(118), 4,
      sym__scene_content,
      sym_scene_slot,
      sym_scene_tempo,
      aux_sym_scene_def_repeat1,
  [2759] = 3,
    ACTIONS(324), 1,
      sym_note_name,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(326), 6,
      anon_sym_LBRACK,
      anon_sym_GT,
      anon_sym_r,
      sym_chord_symbol,
      anon_sym_RPAREN,
      anon_sym_LPAREN,
  [2775] = 5,
    ACTIONS(437), 1,
      anon_sym_bars,
    ACTIONS(439), 1,
      anon_sym_time,
    ACTIONS(441), 1,
      anon_sym_scale,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    STATE(213), 4,
      sym__clip_attr,
      sym_bars_attr,
      sym_time_attr,
      sym_scale_attr,
  [2795] = 3,
    ACTIONS(344), 1,
      sym_note_name,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(346), 6,
      anon_sym_LBRACK,
      anon_sym_GT,
      anon_sym_r,
      sym_chord_symbol,
      anon_sym_RPAREN,
      anon_sym_LPAREN,
  [2811] = 3,
    ACTIONS(338), 1,
      sym_note_name,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(340), 6,
      anon_sym_LBRACK,
      anon_sym_GT,
      anon_sym_r,
      sym_chord_symbol,
      anon_sym_RPAREN,
      anon_sym_LPAREN,
  [2827] = 3,
    ACTIONS(352), 1,
      sym_note_name,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(354), 6,
      anon_sym_LBRACK,
      anon_sym_GT,
      anon_sym_r,
      sym_chord_symbol,
      anon_sym_RPAREN,
      anon_sym_LPAREN,
  [2843] = 5,
    ACTIONS(413), 1,
      sym_identifier,
    ACTIONS(417), 1,
      anon_sym_tempo,
    ACTIONS(443), 1,
      anon_sym_RBRACE,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    STATE(113), 4,
      sym__scene_content,
      sym_scene_slot,
      sym_scene_tempo,
      aux_sym_scene_def_repeat1,
  [2863] = 3,
    ACTIONS(356), 1,
      sym_note_name,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(358), 6,
      anon_sym_LBRACK,
      anon_sym_GT,
      anon_sym_r,
      sym_chord_symbol,
      anon_sym_RPAREN,
      anon_sym_LPAREN,
  [2879] = 5,
    ACTIONS(445), 1,
      anon_sym_RBRACK,
    ACTIONS(447), 1,
      anon_sym_r,
    ACTIONS(449), 1,
      sym_note_name,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    STATE(133), 3,
      sym_rest,
      sym__chord_note,
      aux_sym_chord_repeat1,
  [2898] = 6,
    ACTIONS(453), 1,
      anon_sym_RBRACE,
    ACTIONS(455), 1,
      sym_probability,
    ACTIONS(457), 1,
      anon_sym_PIPE,
    STATE(160), 1,
      sym_shuffle_expr,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(451), 2,
      anon_sym_tempo,
      sym_identifier,
  [2919] = 5,
    ACTIONS(459), 1,
      sym_identifier,
    ACTIONS(461), 1,
      anon_sym_device,
    ACTIONS(463), 1,
      anon_sym_RBRACE,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    STATE(132), 3,
      sym__kit_member,
      sym_kit_instrument,
      aux_sym_kit_def_repeat1,
  [2938] = 2,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(465), 6,
      anon_sym_device,
      anon_sym_RBRACE,
      anon_sym_channel,
      anon_sym_note,
      anon_sym_gate_normal,
      anon_sym_gate_staccato,
  [2951] = 5,
    ACTIONS(459), 1,
      sym_identifier,
    ACTIONS(461), 1,
      anon_sym_device,
    ACTIONS(467), 1,
      anon_sym_RBRACE,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    STATE(128), 3,
      sym__kit_member,
      sym_kit_instrument,
      aux_sym_kit_def_repeat1,
  [2970] = 5,
    ACTIONS(447), 1,
      anon_sym_r,
    ACTIONS(449), 1,
      sym_note_name,
    ACTIONS(469), 1,
      anon_sym_RBRACK,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    STATE(133), 3,
      sym_rest,
      sym__chord_note,
      aux_sym_chord_repeat1,
  [2989] = 5,
    ACTIONS(471), 1,
      sym_identifier,
    ACTIONS(474), 1,
      anon_sym_device,
    ACTIONS(477), 1,
      anon_sym_RBRACE,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    STATE(132), 3,
      sym__kit_member,
      sym_kit_instrument,
      aux_sym_kit_def_repeat1,
  [3008] = 5,
    ACTIONS(479), 1,
      anon_sym_RBRACK,
    ACTIONS(481), 1,
      anon_sym_r,
    ACTIONS(484), 1,
      sym_note_name,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    STATE(133), 3,
      sym_rest,
      sym__chord_note,
      aux_sym_chord_repeat1,
  [3027] = 3,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(489), 2,
      anon_sym_RBRACE,
      sym_dash_divider,
    ACTIONS(487), 3,
      anon_sym_use,
      anon_sym_resolution,
      sym_identifier,
  [3041] = 2,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(491), 5,
      anon_sym_RBRACE,
      anon_sym_channel,
      anon_sym_note,
      anon_sym_gate_normal,
      anon_sym_gate_staccato,
  [3053] = 3,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(495), 2,
      anon_sym_RBRACE,
      sym_dash_divider,
    ACTIONS(493), 3,
      anon_sym_use,
      anon_sym_resolution,
      sym_identifier,
  [3067] = 4,
    ACTIONS(497), 1,
      anon_sym_up,
    STATE(185), 1,
      sym_arp_direction,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(499), 3,
      anon_sym_down,
      anon_sym_updown,
      anon_sym_random,
  [3083] = 5,
    ACTIONS(503), 1,
      anon_sym_RBRACE,
    ACTIONS(505), 1,
      anon_sym_STAR,
    STATE(157), 1,
      sym_weight,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(501), 2,
      anon_sym_tempo,
      sym_identifier,
  [3101] = 4,
    ACTIONS(447), 1,
      anon_sym_r,
    ACTIONS(449), 1,
      sym_note_name,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    STATE(126), 3,
      sym_rest,
      sym__chord_note,
      aux_sym_chord_repeat1,
  [3117] = 4,
    ACTIONS(447), 1,
      anon_sym_r,
    ACTIONS(449), 1,
      sym_note_name,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    STATE(131), 3,
      sym_rest,
      sym__chord_note,
      aux_sym_chord_repeat1,
  [3133] = 4,
    ACTIONS(497), 1,
      anon_sym_up,
    STATE(229), 1,
      sym_arp_direction,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(499), 3,
      anon_sym_down,
      anon_sym_updown,
      anon_sym_random,
  [3149] = 3,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(509), 2,
      anon_sym_RBRACE,
      sym_dash_divider,
    ACTIONS(507), 3,
      anon_sym_use,
      anon_sym_resolution,
      sym_identifier,
  [3163] = 4,
    ACTIONS(511), 1,
      anon_sym_RBRACE,
    ACTIONS(513), 1,
      anon_sym_port,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    STATE(147), 2,
      sym_device_property,
      aux_sym_device_def_repeat1,
  [3178] = 3,
    ACTIONS(517), 1,
      anon_sym_COLON,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(515), 3,
      anon_sym_RBRACK,
      anon_sym_r,
      sym_note_name,
  [3191] = 4,
    ACTIONS(519), 1,
      anon_sym_LBRACE,
    ACTIONS(521), 1,
      anon_sym_LBRACK,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    STATE(150), 2,
      sym_clip_header,
      aux_sym_clip_def_repeat1,
  [3206] = 4,
    ACTIONS(521), 1,
      anon_sym_LBRACK,
    ACTIONS(523), 1,
      anon_sym_LBRACE,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    STATE(145), 2,
      sym_clip_header,
      aux_sym_clip_def_repeat1,
  [3221] = 4,
    ACTIONS(513), 1,
      anon_sym_port,
    ACTIONS(525), 1,
      anon_sym_RBRACE,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    STATE(148), 2,
      sym_device_property,
      aux_sym_device_def_repeat1,
  [3236] = 4,
    ACTIONS(527), 1,
      anon_sym_RBRACE,
    ACTIONS(529), 1,
      anon_sym_port,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    STATE(148), 2,
      sym_device_property,
      aux_sym_device_def_repeat1,
  [3251] = 4,
    ACTIONS(532), 1,
      sym_identifier,
    ACTIONS(534), 1,
      anon_sym_RBRACE,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    STATE(153), 2,
      sym_session_entry,
      aux_sym_session_def_repeat1,
  [3266] = 4,
    ACTIONS(536), 1,
      anon_sym_LBRACE,
    ACTIONS(538), 1,
      anon_sym_LBRACK,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    STATE(150), 2,
      sym_clip_header,
      aux_sym_clip_def_repeat1,
  [3281] = 3,
    ACTIONS(541), 1,
      anon_sym_COLON,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(248), 3,
      anon_sym_RBRACK,
      anon_sym_r,
      sym_note_name,
  [3294] = 4,
    ACTIONS(543), 1,
      sym_identifier,
    ACTIONS(546), 1,
      anon_sym_RBRACE,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    STATE(152), 2,
      sym_session_entry,
      aux_sym_session_def_repeat1,
  [3309] = 4,
    ACTIONS(532), 1,
      sym_identifier,
    ACTIONS(548), 1,
      anon_sym_RBRACE,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    STATE(152), 2,
      sym_session_entry,
      aux_sym_session_def_repeat1,
  [3324] = 4,
    ACTIONS(552), 1,
      anon_sym_LBRACK,
    STATE(169), 1,
      sym_session_modifier,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(550), 2,
      anon_sym_RBRACE,
      sym_identifier,
  [3339] = 2,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(214), 3,
      anon_sym_RBRACK,
      anon_sym_r,
      sym_note_name,
  [3349] = 3,
    ACTIONS(556), 1,
      anon_sym_RBRACE,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(554), 2,
      anon_sym_device,
      sym_identifier,
  [3361] = 3,
    ACTIONS(560), 1,
      anon_sym_RBRACE,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(558), 2,
      anon_sym_tempo,
      sym_identifier,
  [3373] = 2,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(562), 3,
      anon_sym_RBRACK,
      anon_sym_r,
      sym_note_name,
  [3383] = 3,
    ACTIONS(566), 1,
      anon_sym_RBRACE,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(564), 2,
      anon_sym_tempo,
      sym_identifier,
  [3395] = 3,
    ACTIONS(570), 1,
      anon_sym_RBRACE,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(568), 2,
      anon_sym_tempo,
      sym_identifier,
  [3407] = 3,
    ACTIONS(574), 1,
      anon_sym_RBRACE,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(572), 2,
      anon_sym_tempo,
      sym_identifier,
  [3419] = 3,
    ACTIONS(578), 1,
      anon_sym_RBRACE,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(576), 2,
      anon_sym_device,
      sym_identifier,
  [3431] = 2,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(340), 3,
      anon_sym_RBRACK,
      anon_sym_r,
      sym_note_name,
  [3441] = 3,
    ACTIONS(582), 1,
      anon_sym_RBRACE,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(580), 2,
      anon_sym_device,
      sym_identifier,
  [3453] = 2,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(584), 2,
      anon_sym_RBRACE,
      anon_sym_port,
  [3462] = 3,
    ACTIONS(586), 1,
      anon_sym_repeat,
    ACTIONS(588), 1,
      anon_sym_loop,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
  [3473] = 2,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(590), 2,
      sym_tempo_delta,
      sym_number,
  [3482] = 3,
    ACTIONS(592), 1,
      sym_identifier,
    ACTIONS(594), 1,
      anon_sym_session,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
  [3493] = 2,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(596), 2,
      anon_sym_RBRACE,
      sym_identifier,
  [3502] = 2,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(598), 2,
      anon_sym_LBRACE,
      anon_sym_LBRACK,
  [3511] = 2,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(280), 2,
      anon_sym_RBRACE,
      sym_identifier,
  [3520] = 2,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
    ACTIONS(252), 2,
      anon_sym_RBRACE,
      sym_identifier,
  [3529] = 3,
    ACTIONS(600), 1,
      anon_sym_repeat,
    ACTIONS(602), 1,
      anon_sym_loop,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
  [3540] = 2,
    ACTIONS(604), 1,
      sym_number,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
  [3548] = 2,
    ACTIONS(606), 1,
      anon_sym_LBRACE,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
  [3556] = 2,
    ACTIONS(608), 1,
      sym_number,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
  [3564] = 2,
    ACTIONS(610), 1,
      sym_identifier,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
  [3572] = 2,
    ACTIONS(612), 1,
      anon_sym_RBRACK,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
  [3580] = 2,
    ACTIONS(614), 1,
      anon_sym_RBRACK,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
  [3588] = 2,
    ACTIONS(616), 1,
      anon_sym_LBRACE,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
  [3596] = 2,
    ACTIONS(618), 1,
      sym_identifier,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
  [3604] = 2,
    ACTIONS(620), 1,
      sym_note_literal,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
  [3612] = 2,
    ACTIONS(620), 1,
      sym_number,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
  [3620] = 2,
    ACTIONS(620), 1,
      sym_identifier,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
  [3628] = 2,
    ACTIONS(622), 1,
      anon_sym_COLON,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
  [3636] = 2,
    ACTIONS(624), 1,
      anon_sym_COLON,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
  [3644] = 3,
    ACTIONS(3), 1,
      sym_block_comment,
    ACTIONS(626), 1,
      sym_port_value,
    ACTIONS(628), 1,
      sym_comment,
  [3654] = 2,
    ACTIONS(630), 1,
      sym_octave,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
  [3662] = 2,
    ACTIONS(632), 1,
      anon_sym_RBRACK,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
  [3670] = 2,
    ACTIONS(634), 1,
      sym_number,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
  [3678] = 2,
    ACTIONS(636), 1,
      anon_sym_RBRACK,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
  [3686] = 2,
    ACTIONS(638), 1,
      sym_number,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
  [3694] = 2,
    ACTIONS(640), 1,
      anon_sym_RBRACK,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
  [3702] = 2,
    ACTIONS(642), 1,
      sym_number,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
  [3710] = 2,
    ACTIONS(644), 1,
      sym_time_signature,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
  [3718] = 2,
    ACTIONS(646), 1,
      sym_identifier,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
  [3726] = 2,
    ACTIONS(648), 1,
      sym_octave,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
  [3734] = 2,
    ACTIONS(650), 1,
      sym_note_name,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
  [3742] = 2,
    ACTIONS(652), 1,
      sym_identifier,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
  [3750] = 2,
    ACTIONS(654), 1,
      anon_sym_LBRACE,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
  [3758] = 2,
    ACTIONS(656), 1,
      anon_sym_LBRACE,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
  [3766] = 2,
    ACTIONS(658), 1,
      sym_identifier,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
  [3774] = 2,
    ACTIONS(660), 1,
      sym_number,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
  [3782] = 2,
    ACTIONS(662), 1,
      anon_sym_RBRACK,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
  [3790] = 2,
    ACTIONS(664), 1,
      sym_number,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
  [3798] = 2,
    ACTIONS(666), 1,
      anon_sym_RBRACK,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
  [3806] = 2,
    ACTIONS(668), 1,
      sym_note_literal,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
  [3814] = 2,
    ACTIONS(670), 1,
      anon_sym_LBRACE,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
  [3822] = 2,
    ACTIONS(672), 1,
      sym_octave,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
  [3830] = 2,
    ACTIONS(674), 1,
      anon_sym_LBRACE,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
  [3838] = 2,
    ACTIONS(676), 1,
      ts_builtin_sym_end,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
  [3846] = 2,
    ACTIONS(678), 1,
      sym_number,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
  [3854] = 2,
    ACTIONS(680), 1,
      anon_sym_RBRACK,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
  [3862] = 3,
    ACTIONS(3), 1,
      sym_block_comment,
    ACTIONS(628), 1,
      sym_comment,
    ACTIONS(682), 1,
      sym_include_path,
  [3872] = 2,
    ACTIONS(684), 1,
      sym_number,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
  [3880] = 2,
    ACTIONS(686), 1,
      anon_sym_RPAREN,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
  [3888] = 2,
    ACTIONS(688), 1,
      sym_identifier,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
  [3896] = 2,
    ACTIONS(690), 1,
      sym_octave,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
  [3904] = 2,
    ACTIONS(692), 1,
      sym_number,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
  [3912] = 2,
    ACTIONS(694), 1,
      sym_identifier,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
  [3920] = 2,
    ACTIONS(696), 1,
      sym_octave,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
  [3928] = 2,
    ACTIONS(698), 1,
      sym_note_name,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
  [3936] = 2,
    ACTIONS(700), 1,
      sym_identifier,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
  [3944] = 2,
    ACTIONS(702), 1,
      anon_sym_RPAREN,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
  [3952] = 2,
    ACTIONS(704), 1,
      sym_number,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
  [3960] = 2,
    ACTIONS(668), 1,
      sym_number,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
  [3968] = 2,
    ACTIONS(706), 1,
      sym_identifier,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
  [3976] = 2,
    ACTIONS(708), 1,
      sym_identifier,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
  [3984] = 2,
    ACTIONS(710), 1,
      anon_sym_COLON,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
  [3992] = 2,
    ACTIONS(712), 1,
      sym_number,
    ACTIONS(3), 2,
      sym_block_comment,
      sym_comment,
};

static const uint32_t ts_small_parse_table_map[] = {
  [SMALL_STATE(2)] = 0,
  [SMALL_STATE(3)] = 56,
  [SMALL_STATE(4)] = 112,
  [SMALL_STATE(5)] = 154,
  [SMALL_STATE(6)] = 196,
  [SMALL_STATE(7)] = 234,
  [SMALL_STATE(8)] = 269,
  [SMALL_STATE(9)] = 295,
  [SMALL_STATE(10)] = 321,
  [SMALL_STATE(11)] = 347,
  [SMALL_STATE(12)] = 383,
  [SMALL_STATE(13)] = 419,
  [SMALL_STATE(14)] = 455,
  [SMALL_STATE(15)] = 481,
  [SMALL_STATE(16)] = 507,
  [SMALL_STATE(17)] = 533,
  [SMALL_STATE(18)] = 559,
  [SMALL_STATE(19)] = 585,
  [SMALL_STATE(20)] = 621,
  [SMALL_STATE(21)] = 647,
  [SMALL_STATE(22)] = 673,
  [SMALL_STATE(23)] = 699,
  [SMALL_STATE(24)] = 725,
  [SMALL_STATE(25)] = 751,
  [SMALL_STATE(26)] = 777,
  [SMALL_STATE(27)] = 803,
  [SMALL_STATE(28)] = 828,
  [SMALL_STATE(29)] = 857,
  [SMALL_STATE(30)] = 886,
  [SMALL_STATE(31)] = 919,
  [SMALL_STATE(32)] = 952,
  [SMALL_STATE(33)] = 977,
  [SMALL_STATE(34)] = 1002,
  [SMALL_STATE(35)] = 1026,
  [SMALL_STATE(36)] = 1048,
  [SMALL_STATE(37)] = 1074,
  [SMALL_STATE(38)] = 1094,
  [SMALL_STATE(39)] = 1120,
  [SMALL_STATE(40)] = 1142,
  [SMALL_STATE(41)] = 1176,
  [SMALL_STATE(42)] = 1200,
  [SMALL_STATE(43)] = 1222,
  [SMALL_STATE(44)] = 1241,
  [SMALL_STATE(45)] = 1264,
  [SMALL_STATE(46)] = 1283,
  [SMALL_STATE(47)] = 1302,
  [SMALL_STATE(48)] = 1321,
  [SMALL_STATE(49)] = 1342,
  [SMALL_STATE(50)] = 1361,
  [SMALL_STATE(51)] = 1380,
  [SMALL_STATE(52)] = 1399,
  [SMALL_STATE(53)] = 1418,
  [SMALL_STATE(54)] = 1437,
  [SMALL_STATE(55)] = 1456,
  [SMALL_STATE(56)] = 1475,
  [SMALL_STATE(57)] = 1506,
  [SMALL_STATE(58)] = 1525,
  [SMALL_STATE(59)] = 1544,
  [SMALL_STATE(60)] = 1563,
  [SMALL_STATE(61)] = 1582,
  [SMALL_STATE(62)] = 1603,
  [SMALL_STATE(63)] = 1624,
  [SMALL_STATE(64)] = 1643,
  [SMALL_STATE(65)] = 1662,
  [SMALL_STATE(66)] = 1681,
  [SMALL_STATE(67)] = 1702,
  [SMALL_STATE(68)] = 1721,
  [SMALL_STATE(69)] = 1740,
  [SMALL_STATE(70)] = 1763,
  [SMALL_STATE(71)] = 1782,
  [SMALL_STATE(72)] = 1810,
  [SMALL_STATE(73)] = 1830,
  [SMALL_STATE(74)] = 1858,
  [SMALL_STATE(75)] = 1878,
  [SMALL_STATE(76)] = 1898,
  [SMALL_STATE(77)] = 1918,
  [SMALL_STATE(78)] = 1946,
  [SMALL_STATE(79)] = 1966,
  [SMALL_STATE(80)] = 1986,
  [SMALL_STATE(81)] = 2006,
  [SMALL_STATE(82)] = 2034,
  [SMALL_STATE(83)] = 2054,
  [SMALL_STATE(84)] = 2074,
  [SMALL_STATE(85)] = 2094,
  [SMALL_STATE(86)] = 2114,
  [SMALL_STATE(87)] = 2142,
  [SMALL_STATE(88)] = 2162,
  [SMALL_STATE(89)] = 2181,
  [SMALL_STATE(90)] = 2202,
  [SMALL_STATE(91)] = 2227,
  [SMALL_STATE(92)] = 2246,
  [SMALL_STATE(93)] = 2271,
  [SMALL_STATE(94)] = 2293,
  [SMALL_STATE(95)] = 2315,
  [SMALL_STATE(96)] = 2333,
  [SMALL_STATE(97)] = 2351,
  [SMALL_STATE(98)] = 2369,
  [SMALL_STATE(99)] = 2389,
  [SMALL_STATE(100)] = 2406,
  [SMALL_STATE(101)] = 2429,
  [SMALL_STATE(102)] = 2448,
  [SMALL_STATE(103)] = 2465,
  [SMALL_STATE(104)] = 2488,
  [SMALL_STATE(105)] = 2511,
  [SMALL_STATE(106)] = 2528,
  [SMALL_STATE(107)] = 2547,
  [SMALL_STATE(108)] = 2563,
  [SMALL_STATE(109)] = 2583,
  [SMALL_STATE(110)] = 2599,
  [SMALL_STATE(111)] = 2615,
  [SMALL_STATE(112)] = 2631,
  [SMALL_STATE(113)] = 2647,
  [SMALL_STATE(114)] = 2667,
  [SMALL_STATE(115)] = 2687,
  [SMALL_STATE(116)] = 2703,
  [SMALL_STATE(117)] = 2723,
  [SMALL_STATE(118)] = 2739,
  [SMALL_STATE(119)] = 2759,
  [SMALL_STATE(120)] = 2775,
  [SMALL_STATE(121)] = 2795,
  [SMALL_STATE(122)] = 2811,
  [SMALL_STATE(123)] = 2827,
  [SMALL_STATE(124)] = 2843,
  [SMALL_STATE(125)] = 2863,
  [SMALL_STATE(126)] = 2879,
  [SMALL_STATE(127)] = 2898,
  [SMALL_STATE(128)] = 2919,
  [SMALL_STATE(129)] = 2938,
  [SMALL_STATE(130)] = 2951,
  [SMALL_STATE(131)] = 2970,
  [SMALL_STATE(132)] = 2989,
  [SMALL_STATE(133)] = 3008,
  [SMALL_STATE(134)] = 3027,
  [SMALL_STATE(135)] = 3041,
  [SMALL_STATE(136)] = 3053,
  [SMALL_STATE(137)] = 3067,
  [SMALL_STATE(138)] = 3083,
  [SMALL_STATE(139)] = 3101,
  [SMALL_STATE(140)] = 3117,
  [SMALL_STATE(141)] = 3133,
  [SMALL_STATE(142)] = 3149,
  [SMALL_STATE(143)] = 3163,
  [SMALL_STATE(144)] = 3178,
  [SMALL_STATE(145)] = 3191,
  [SMALL_STATE(146)] = 3206,
  [SMALL_STATE(147)] = 3221,
  [SMALL_STATE(148)] = 3236,
  [SMALL_STATE(149)] = 3251,
  [SMALL_STATE(150)] = 3266,
  [SMALL_STATE(151)] = 3281,
  [SMALL_STATE(152)] = 3294,
  [SMALL_STATE(153)] = 3309,
  [SMALL_STATE(154)] = 3324,
  [SMALL_STATE(155)] = 3339,
  [SMALL_STATE(156)] = 3349,
  [SMALL_STATE(157)] = 3361,
  [SMALL_STATE(158)] = 3373,
  [SMALL_STATE(159)] = 3383,
  [SMALL_STATE(160)] = 3395,
  [SMALL_STATE(161)] = 3407,
  [SMALL_STATE(162)] = 3419,
  [SMALL_STATE(163)] = 3431,
  [SMALL_STATE(164)] = 3441,
  [SMALL_STATE(165)] = 3453,
  [SMALL_STATE(166)] = 3462,
  [SMALL_STATE(167)] = 3473,
  [SMALL_STATE(168)] = 3482,
  [SMALL_STATE(169)] = 3493,
  [SMALL_STATE(170)] = 3502,
  [SMALL_STATE(171)] = 3511,
  [SMALL_STATE(172)] = 3520,
  [SMALL_STATE(173)] = 3529,
  [SMALL_STATE(174)] = 3540,
  [SMALL_STATE(175)] = 3548,
  [SMALL_STATE(176)] = 3556,
  [SMALL_STATE(177)] = 3564,
  [SMALL_STATE(178)] = 3572,
  [SMALL_STATE(179)] = 3580,
  [SMALL_STATE(180)] = 3588,
  [SMALL_STATE(181)] = 3596,
  [SMALL_STATE(182)] = 3604,
  [SMALL_STATE(183)] = 3612,
  [SMALL_STATE(184)] = 3620,
  [SMALL_STATE(185)] = 3628,
  [SMALL_STATE(186)] = 3636,
  [SMALL_STATE(187)] = 3644,
  [SMALL_STATE(188)] = 3654,
  [SMALL_STATE(189)] = 3662,
  [SMALL_STATE(190)] = 3670,
  [SMALL_STATE(191)] = 3678,
  [SMALL_STATE(192)] = 3686,
  [SMALL_STATE(193)] = 3694,
  [SMALL_STATE(194)] = 3702,
  [SMALL_STATE(195)] = 3710,
  [SMALL_STATE(196)] = 3718,
  [SMALL_STATE(197)] = 3726,
  [SMALL_STATE(198)] = 3734,
  [SMALL_STATE(199)] = 3742,
  [SMALL_STATE(200)] = 3750,
  [SMALL_STATE(201)] = 3758,
  [SMALL_STATE(202)] = 3766,
  [SMALL_STATE(203)] = 3774,
  [SMALL_STATE(204)] = 3782,
  [SMALL_STATE(205)] = 3790,
  [SMALL_STATE(206)] = 3798,
  [SMALL_STATE(207)] = 3806,
  [SMALL_STATE(208)] = 3814,
  [SMALL_STATE(209)] = 3822,
  [SMALL_STATE(210)] = 3830,
  [SMALL_STATE(211)] = 3838,
  [SMALL_STATE(212)] = 3846,
  [SMALL_STATE(213)] = 3854,
  [SMALL_STATE(214)] = 3862,
  [SMALL_STATE(215)] = 3872,
  [SMALL_STATE(216)] = 3880,
  [SMALL_STATE(217)] = 3888,
  [SMALL_STATE(218)] = 3896,
  [SMALL_STATE(219)] = 3904,
  [SMALL_STATE(220)] = 3912,
  [SMALL_STATE(221)] = 3920,
  [SMALL_STATE(222)] = 3928,
  [SMALL_STATE(223)] = 3936,
  [SMALL_STATE(224)] = 3944,
  [SMALL_STATE(225)] = 3952,
  [SMALL_STATE(226)] = 3960,
  [SMALL_STATE(227)] = 3968,
  [SMALL_STATE(228)] = 3976,
  [SMALL_STATE(229)] = 3984,
  [SMALL_STATE(230)] = 3992,
};

static const TSParseActionEntry ts_parse_actions[] = {
  [0] = {.entry = {.count = 0, .reusable = false}},
  [1] = {.entry = {.count = 1, .reusable = false}}, RECOVER(),
  [3] = {.entry = {.count = 1, .reusable = true}}, SHIFT_EXTRA(),
  [5] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_source_file, 0, 0, 0),
  [7] = {.entry = {.count = 1, .reusable = true}}, SHIFT(202),
  [9] = {.entry = {.count = 1, .reusable = true}}, SHIFT(228),
  [11] = {.entry = {.count = 1, .reusable = true}}, SHIFT(227),
  [13] = {.entry = {.count = 1, .reusable = true}}, SHIFT(223),
  [15] = {.entry = {.count = 1, .reusable = true}}, SHIFT(222),
  [17] = {.entry = {.count = 1, .reusable = true}}, SHIFT(220),
  [19] = {.entry = {.count = 1, .reusable = true}}, SHIFT(219),
  [21] = {.entry = {.count = 1, .reusable = true}}, SHIFT(217),
  [23] = {.entry = {.count = 1, .reusable = true}}, SHIFT(214),
  [25] = {.entry = {.count = 1, .reusable = true}}, SHIFT(168),
  [27] = {.entry = {.count = 1, .reusable = true}}, SHIFT(41),
  [29] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_source_file, 1, 0, 0),
  [31] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0),
  [33] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(202),
  [36] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(228),
  [39] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(227),
  [42] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(223),
  [45] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(222),
  [48] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(220),
  [51] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(219),
  [54] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(217),
  [57] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(214),
  [60] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(168),
  [63] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(41),
  [66] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_melody_line_repeat1, 2, 0, 0),
  [68] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_melody_line_repeat1, 2, 0, 0),
  [70] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_melody_line_repeat1, 2, 0, 0), SHIFT_REPEAT(139),
  [73] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_melody_line_repeat1, 2, 0, 0), SHIFT_REPEAT(190),
  [76] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_melody_line_repeat1, 2, 0, 0), SHIFT_REPEAT(44),
  [79] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_melody_line_repeat1, 2, 0, 0), SHIFT_REPEAT(7),
  [82] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_melody_line_repeat1, 2, 0, 0), SHIFT_REPEAT(30),
  [85] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_melody_line_repeat1, 2, 0, 0), SHIFT_REPEAT(6),
  [88] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_melody_line, 2, 0, 3),
  [90] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_melody_line, 2, 0, 3),
  [92] = {.entry = {.count = 1, .reusable = true}}, SHIFT(139),
  [94] = {.entry = {.count = 1, .reusable = true}}, SHIFT(190),
  [96] = {.entry = {.count = 1, .reusable = false}}, SHIFT(44),
  [98] = {.entry = {.count = 1, .reusable = true}}, SHIFT(7),
  [100] = {.entry = {.count = 1, .reusable = true}}, SHIFT(30),
  [102] = {.entry = {.count = 1, .reusable = false}}, SHIFT(6),
  [104] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_pitched_note, 1, 0, 0),
  [106] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_pitched_note, 1, 0, 0),
  [108] = {.entry = {.count = 1, .reusable = false}}, SHIFT(209),
  [110] = {.entry = {.count = 1, .reusable = true}}, SHIFT(14),
  [112] = {.entry = {.count = 1, .reusable = true}}, SHIFT(83),
  [114] = {.entry = {.count = 1, .reusable = false}}, SHIFT(174),
  [116] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_chord_name, 1, 0, 0),
  [118] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_chord_name, 1, 0, 0),
  [120] = {.entry = {.count = 1, .reusable = false}}, SHIFT(197),
  [122] = {.entry = {.count = 1, .reusable = true}}, SHIFT(17),
  [124] = {.entry = {.count = 1, .reusable = true}}, SHIFT(137),
  [126] = {.entry = {.count = 1, .reusable = false}}, SHIFT(105),
  [128] = {.entry = {.count = 1, .reusable = true}}, SHIFT(105),
  [130] = {.entry = {.count = 1, .reusable = false}}, SHIFT(62),
  [132] = {.entry = {.count = 1, .reusable = true}}, SHIFT(62),
  [134] = {.entry = {.count = 1, .reusable = false}}, SHIFT(35),
  [136] = {.entry = {.count = 1, .reusable = true}}, SHIFT(35),
  [138] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_melody_line_repeat1, 2, 0, 0), SHIFT_REPEAT(140),
  [141] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_melody_line_repeat1, 2, 0, 0), SHIFT_REPEAT(205),
  [144] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_melody_line_repeat1, 2, 0, 0), SHIFT_REPEAT(101),
  [147] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_melody_line_repeat1, 2, 0, 0), SHIFT_REPEAT(56),
  [150] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_melody_line_repeat1, 2, 0, 0), SHIFT_REPEAT(31),
  [153] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_melody_line_repeat1, 2, 0, 0), SHIFT_REPEAT(40),
  [156] = {.entry = {.count = 1, .reusable = true}}, SHIFT(140),
  [158] = {.entry = {.count = 1, .reusable = true}}, SHIFT(205),
  [160] = {.entry = {.count = 1, .reusable = true}}, SHIFT(101),
  [162] = {.entry = {.count = 1, .reusable = true}}, SHIFT(56),
  [164] = {.entry = {.count = 1, .reusable = true}}, SHIFT(106),
  [166] = {.entry = {.count = 1, .reusable = true}}, SHIFT(31),
  [168] = {.entry = {.count = 1, .reusable = false}}, SHIFT(40),
  [170] = {.entry = {.count = 1, .reusable = false}}, SHIFT(142),
  [172] = {.entry = {.count = 1, .reusable = true}}, SHIFT(44),
  [174] = {.entry = {.count = 1, .reusable = false}}, SHIFT(155),
  [176] = {.entry = {.count = 1, .reusable = true}}, SHIFT(155),
  [178] = {.entry = {.count = 1, .reusable = false}}, SHIFT(48),
  [180] = {.entry = {.count = 1, .reusable = true}}, SHIFT(48),
  [182] = {.entry = {.count = 1, .reusable = false}}, SHIFT(97),
  [184] = {.entry = {.count = 1, .reusable = true}}, SHIFT(97),
  [186] = {.entry = {.count = 1, .reusable = true}}, SHIFT(69),
  [188] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_play_stmt, 2, 0, 0),
  [190] = {.entry = {.count = 1, .reusable = true}}, SHIFT(173),
  [192] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_chord, 3, 0, 0),
  [194] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_chord, 3, 0, 0),
  [196] = {.entry = {.count = 1, .reusable = true}}, SHIFT(24),
  [198] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_pitched_note, 2, 0, 0),
  [200] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_pitched_note, 2, 0, 0),
  [202] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_play_stmt, 3, 0, 0),
  [204] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__oct_dur_suffix, 2, 0, 0),
  [206] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__oct_dur_suffix, 2, 0, 0),
  [208] = {.entry = {.count = 1, .reusable = true}}, SHIFT(10),
  [210] = {.entry = {.count = 1, .reusable = true}}, SHIFT(22),
  [212] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_duration, 1, 0, 0),
  [214] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_duration, 1, 0, 0),
  [216] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_chord_name, 2, 0, 0),
  [218] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_chord_name, 2, 0, 0),
  [220] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_scale_type, 1, 0, 0),
  [222] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_chord, 5, 0, 0),
  [224] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_chord, 5, 0, 0),
  [226] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__oct_dur_suffix, 4, 0, 0),
  [228] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__oct_dur_suffix, 4, 0, 0),
  [230] = {.entry = {.count = 1, .reusable = false}}, SHIFT(221),
  [232] = {.entry = {.count = 1, .reusable = true}}, SHIFT(26),
  [234] = {.entry = {.count = 1, .reusable = true}}, SHIFT(110),
  [236] = {.entry = {.count = 1, .reusable = false}}, SHIFT(212),
  [238] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_stop_stmt, 1, 0, 0),
  [240] = {.entry = {.count = 1, .reusable = false}}, SHIFT(57),
  [242] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_stop_stmt, 1, 0, 0),
  [244] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_clip_def, 4, 0, 1),
  [246] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_rest, 1, 0, 0),
  [248] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_rest, 1, 0, 0),
  [250] = {.entry = {.count = 1, .reusable = true}}, SHIFT(16),
  [252] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_session_modifier, 3, 0, 0),
  [254] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_device_def, 4, 0, 1),
  [256] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_instrument_def, 4, 0, 1),
  [258] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_scene_def, 5, 0, 1),
  [260] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_clip_def, 5, 0, 1),
  [262] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_tempo_stmt, 2, 0, 0),
  [264] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_kit_def, 4, 0, 1),
  [266] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_include_stmt, 2, 0, 0),
  [268] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_session_def, 5, 0, 1),
  [270] = {.entry = {.count = 1, .reusable = false}}, SHIFT(218),
  [272] = {.entry = {.count = 1, .reusable = true}}, SHIFT(21),
  [274] = {.entry = {.count = 1, .reusable = true}}, SHIFT(141),
  [276] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_stop_stmt, 2, 0, 0),
  [278] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_clip_def, 6, 0, 1),
  [280] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_session_modifier, 4, 0, 0),
  [282] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_kit_def, 5, 0, 1),
  [284] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_instrument_def, 5, 0, 1),
  [286] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_scene_def, 4, 0, 1),
  [288] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_scale_stmt, 3, 0, 0),
  [290] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_device_def, 5, 0, 1),
  [292] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_session_def, 4, 0, 1),
  [294] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_melody_group, 3, 0, 0),
  [296] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_melody_group, 3, 0, 0),
  [298] = {.entry = {.count = 1, .reusable = true}}, SHIFT(230),
  [300] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_play_stmt, 4, 0, 0),
  [302] = {.entry = {.count = 1, .reusable = false}}, SHIFT(13),
  [304] = {.entry = {.count = 1, .reusable = true}}, SHIFT(51),
  [306] = {.entry = {.count = 1, .reusable = true}}, SHIFT(86),
  [308] = {.entry = {.count = 1, .reusable = false}}, SHIFT(177),
  [310] = {.entry = {.count = 1, .reusable = false}}, SHIFT(176),
  [312] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_articulation, 2, 0, 0),
  [314] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_articulation, 2, 0, 0),
  [316] = {.entry = {.count = 1, .reusable = true}}, SHIFT(43),
  [318] = {.entry = {.count = 1, .reusable = true}}, SHIFT(71),
  [320] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_chord_name, 3, 0, 0),
  [322] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_chord_name, 3, 0, 0),
  [324] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_chord, 4, 0, 0),
  [326] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_chord, 4, 0, 0),
  [328] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_bar_jump, 2, 0, 0),
  [330] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_bar_jump, 2, 0, 0),
  [332] = {.entry = {.count = 1, .reusable = true}}, SHIFT(58),
  [334] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_pitched_note, 3, 0, 0),
  [336] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_pitched_note, 3, 0, 0),
  [338] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_rest, 3, 0, 0),
  [340] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_rest, 3, 0, 0),
  [342] = {.entry = {.count = 1, .reusable = true}}, SHIFT(77),
  [344] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_melody_group, 5, 0, 0),
  [346] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_melody_group, 5, 0, 0),
  [348] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_articulation, 1, 0, 0),
  [350] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_articulation, 1, 0, 0),
  [352] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_chord, 6, 0, 0),
  [354] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_chord, 6, 0, 0),
  [356] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_arp_expr, 5, 0, 0),
  [358] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_arp_expr, 5, 0, 0),
  [360] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_clip_def_repeat2, 2, 0, 0), SHIFT_REPEAT(13),
  [363] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_clip_def_repeat2, 2, 0, 0),
  [365] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_clip_def_repeat2, 2, 0, 0), SHIFT_REPEAT(86),
  [368] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_clip_def_repeat2, 2, 0, 0), SHIFT_REPEAT(177),
  [371] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_clip_def_repeat2, 2, 0, 0), SHIFT_REPEAT(176),
  [374] = {.entry = {.count = 1, .reusable = true}}, SHIFT(37),
  [376] = {.entry = {.count = 1, .reusable = true}}, SHIFT(25),
  [378] = {.entry = {.count = 1, .reusable = true}}, SHIFT(8),
  [380] = {.entry = {.count = 1, .reusable = true}}, SHIFT(23),
  [382] = {.entry = {.count = 1, .reusable = true}}, SHIFT(184),
  [384] = {.entry = {.count = 1, .reusable = true}}, SHIFT(63),
  [386] = {.entry = {.count = 1, .reusable = true}}, SHIFT(183),
  [388] = {.entry = {.count = 1, .reusable = true}}, SHIFT(182),
  [390] = {.entry = {.count = 1, .reusable = true}}, SHIFT(18),
  [392] = {.entry = {.count = 1, .reusable = true}}, SHIFT(49),
  [394] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_instrument_def_repeat1, 2, 0, 0), SHIFT_REPEAT(184),
  [397] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_instrument_def_repeat1, 2, 0, 0),
  [399] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_instrument_def_repeat1, 2, 0, 0), SHIFT_REPEAT(183),
  [402] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_instrument_def_repeat1, 2, 0, 0), SHIFT_REPEAT(182),
  [405] = {.entry = {.count = 1, .reusable = true}}, SHIFT(215),
  [407] = {.entry = {.count = 1, .reusable = true}}, SHIFT(156),
  [409] = {.entry = {.count = 1, .reusable = true}}, SHIFT(226),
  [411] = {.entry = {.count = 1, .reusable = true}}, SHIFT(207),
  [413] = {.entry = {.count = 1, .reusable = false}}, SHIFT(127),
  [415] = {.entry = {.count = 1, .reusable = true}}, SHIFT(50),
  [417] = {.entry = {.count = 1, .reusable = false}}, SHIFT(167),
  [419] = {.entry = {.count = 1, .reusable = true}}, SHIFT(162),
  [421] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_kit_instrument_repeat1, 2, 0, 0),
  [423] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_kit_instrument_repeat1, 2, 0, 0), SHIFT_REPEAT(226),
  [426] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_kit_instrument_repeat1, 2, 0, 0), SHIFT_REPEAT(207),
  [429] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_scene_def_repeat1, 2, 0, 0), SHIFT_REPEAT(127),
  [432] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_scene_def_repeat1, 2, 0, 0),
  [434] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_scene_def_repeat1, 2, 0, 0), SHIFT_REPEAT(167),
  [437] = {.entry = {.count = 1, .reusable = true}}, SHIFT(203),
  [439] = {.entry = {.count = 1, .reusable = true}}, SHIFT(195),
  [441] = {.entry = {.count = 1, .reusable = true}}, SHIFT(198),
  [443] = {.entry = {.count = 1, .reusable = true}}, SHIFT(64),
  [445] = {.entry = {.count = 1, .reusable = true}}, SHIFT(28),
  [447] = {.entry = {.count = 1, .reusable = true}}, SHIFT(151),
  [449] = {.entry = {.count = 1, .reusable = true}}, SHIFT(144),
  [451] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_scene_slot, 1, 0, 0),
  [453] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_scene_slot, 1, 0, 0),
  [455] = {.entry = {.count = 1, .reusable = true}}, SHIFT(160),
  [457] = {.entry = {.count = 1, .reusable = true}}, SHIFT(196),
  [459] = {.entry = {.count = 1, .reusable = false}}, SHIFT(180),
  [461] = {.entry = {.count = 1, .reusable = false}}, SHIFT(181),
  [463] = {.entry = {.count = 1, .reusable = true}}, SHIFT(60),
  [465] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_instrument_property, 2, 0, 0),
  [467] = {.entry = {.count = 1, .reusable = true}}, SHIFT(53),
  [469] = {.entry = {.count = 1, .reusable = true}}, SHIFT(92),
  [471] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_kit_def_repeat1, 2, 0, 0), SHIFT_REPEAT(180),
  [474] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_kit_def_repeat1, 2, 0, 0), SHIFT_REPEAT(181),
  [477] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_kit_def_repeat1, 2, 0, 0),
  [479] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_chord_repeat1, 2, 0, 0),
  [481] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_chord_repeat1, 2, 0, 0), SHIFT_REPEAT(151),
  [484] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_chord_repeat1, 2, 0, 0), SHIFT_REPEAT(144),
  [487] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_resolution_stmt, 2, 0, 0),
  [489] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_resolution_stmt, 2, 0, 0),
  [491] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_kit_instrument_property, 2, 0, 0),
  [493] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_use_stmt, 2, 0, 2),
  [495] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_use_stmt, 2, 0, 2),
  [497] = {.entry = {.count = 1, .reusable = false}}, SHIFT(186),
  [499] = {.entry = {.count = 1, .reusable = true}}, SHIFT(186),
  [501] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_shuffle_expr, 2, 0, 0),
  [503] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_shuffle_expr, 2, 0, 0),
  [505] = {.entry = {.count = 1, .reusable = true}}, SHIFT(194),
  [507] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_drum_line, 2, 0, 3),
  [509] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_drum_line, 2, 0, 3),
  [511] = {.entry = {.count = 1, .reusable = true}}, SHIFT(47),
  [513] = {.entry = {.count = 1, .reusable = true}}, SHIFT(187),
  [515] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__chord_note, 1, 0, 0),
  [517] = {.entry = {.count = 1, .reusable = true}}, SHIFT(188),
  [519] = {.entry = {.count = 1, .reusable = true}}, SHIFT(81),
  [521] = {.entry = {.count = 1, .reusable = true}}, SHIFT(120),
  [523] = {.entry = {.count = 1, .reusable = true}}, SHIFT(73),
  [525] = {.entry = {.count = 1, .reusable = true}}, SHIFT(67),
  [527] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_device_def_repeat1, 2, 0, 0),
  [529] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_device_def_repeat1, 2, 0, 0), SHIFT_REPEAT(187),
  [532] = {.entry = {.count = 1, .reusable = true}}, SHIFT(154),
  [534] = {.entry = {.count = 1, .reusable = true}}, SHIFT(68),
  [536] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_clip_def_repeat1, 2, 0, 0),
  [538] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_clip_def_repeat1, 2, 0, 0), SHIFT_REPEAT(120),
  [541] = {.entry = {.count = 1, .reusable = true}}, SHIFT(15),
  [543] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_session_def_repeat1, 2, 0, 0), SHIFT_REPEAT(154),
  [546] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_session_def_repeat1, 2, 0, 0),
  [548] = {.entry = {.count = 1, .reusable = true}}, SHIFT(55),
  [550] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_session_entry, 1, 0, 0),
  [552] = {.entry = {.count = 1, .reusable = true}}, SHIFT(166),
  [554] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_kit_instrument, 3, 0, 4),
  [556] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_kit_instrument, 3, 0, 4),
  [558] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_shuffle_expr, 3, 0, 0),
  [560] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_shuffle_expr, 3, 0, 0),
  [562] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__chord_note, 3, 0, 0),
  [564] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_weight, 2, 0, 0),
  [566] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_weight, 2, 0, 0),
  [568] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_scene_slot, 2, 0, 0),
  [570] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_scene_slot, 2, 0, 0),
  [572] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_scene_tempo, 2, 0, 0),
  [574] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_scene_tempo, 2, 0, 0),
  [576] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_kit_instrument, 4, 0, 4),
  [578] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_kit_instrument, 4, 0, 4),
  [580] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__kit_member, 2, 0, 0),
  [582] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__kit_member, 2, 0, 0),
  [584] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_device_property, 2, 0, 0),
  [586] = {.entry = {.count = 1, .reusable = true}}, SHIFT(225),
  [588] = {.entry = {.count = 1, .reusable = true}}, SHIFT(204),
  [590] = {.entry = {.count = 1, .reusable = true}}, SHIFT(161),
  [592] = {.entry = {.count = 1, .reusable = false}}, SHIFT(27),
  [594] = {.entry = {.count = 1, .reusable = false}}, SHIFT(199),
  [596] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_session_entry, 2, 0, 0),
  [598] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_clip_header, 3, 0, 0),
  [600] = {.entry = {.count = 1, .reusable = true}}, SHIFT(192),
  [602] = {.entry = {.count = 1, .reusable = true}}, SHIFT(179),
  [604] = {.entry = {.count = 1, .reusable = true}}, SHIFT(72),
  [606] = {.entry = {.count = 1, .reusable = true}}, SHIFT(130),
  [608] = {.entry = {.count = 1, .reusable = true}}, SHIFT(134),
  [610] = {.entry = {.count = 1, .reusable = true}}, SHIFT(136),
  [612] = {.entry = {.count = 1, .reusable = true}}, SHIFT(59),
  [614] = {.entry = {.count = 1, .reusable = true}}, SHIFT(45),
  [616] = {.entry = {.count = 1, .reusable = true}}, SHIFT(108),
  [618] = {.entry = {.count = 1, .reusable = true}}, SHIFT(164),
  [620] = {.entry = {.count = 1, .reusable = true}}, SHIFT(129),
  [622] = {.entry = {.count = 1, .reusable = true}}, SHIFT(9),
  [624] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_arp_direction, 1, 0, 0),
  [626] = {.entry = {.count = 1, .reusable = false}}, SHIFT(165),
  [628] = {.entry = {.count = 1, .reusable = false}}, SHIFT_EXTRA(),
  [630] = {.entry = {.count = 1, .reusable = true}}, SHIFT(158),
  [632] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_scale_attr, 3, 0, 0),
  [634] = {.entry = {.count = 1, .reusable = true}}, SHIFT(76),
  [636] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_bars_attr, 2, 0, 0),
  [638] = {.entry = {.count = 1, .reusable = true}}, SHIFT(178),
  [640] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_time_attr, 2, 0, 0),
  [642] = {.entry = {.count = 1, .reusable = true}}, SHIFT(159),
  [644] = {.entry = {.count = 1, .reusable = true}}, SHIFT(193),
  [646] = {.entry = {.count = 1, .reusable = true}}, SHIFT(138),
  [648] = {.entry = {.count = 1, .reusable = true}}, SHIFT(34),
  [650] = {.entry = {.count = 1, .reusable = true}}, SHIFT(88),
  [652] = {.entry = {.count = 1, .reusable = true}}, SHIFT(32),
  [654] = {.entry = {.count = 1, .reusable = true}}, SHIFT(149),
  [656] = {.entry = {.count = 1, .reusable = true}}, SHIFT(124),
  [658] = {.entry = {.count = 1, .reusable = true}}, SHIFT(210),
  [660] = {.entry = {.count = 1, .reusable = true}}, SHIFT(191),
  [662] = {.entry = {.count = 1, .reusable = true}}, SHIFT(172),
  [664] = {.entry = {.count = 1, .reusable = true}}, SHIFT(109),
  [666] = {.entry = {.count = 1, .reusable = true}}, SHIFT(171),
  [668] = {.entry = {.count = 1, .reusable = true}}, SHIFT(135),
  [670] = {.entry = {.count = 1, .reusable = true}}, SHIFT(103),
  [672] = {.entry = {.count = 1, .reusable = true}}, SHIFT(33),
  [674] = {.entry = {.count = 1, .reusable = true}}, SHIFT(143),
  [676] = {.entry = {.count = 1, .reusable = true}},  ACCEPT_INPUT(),
  [678] = {.entry = {.count = 1, .reusable = true}}, SHIFT(115),
  [680] = {.entry = {.count = 1, .reusable = true}}, SHIFT(170),
  [682] = {.entry = {.count = 1, .reusable = false}}, SHIFT(54),
  [684] = {.entry = {.count = 1, .reusable = true}}, SHIFT(121),
  [686] = {.entry = {.count = 1, .reusable = true}}, SHIFT(125),
  [688] = {.entry = {.count = 1, .reusable = true}}, SHIFT(200),
  [690] = {.entry = {.count = 1, .reusable = true}}, SHIFT(98),
  [692] = {.entry = {.count = 1, .reusable = true}}, SHIFT(52),
  [694] = {.entry = {.count = 1, .reusable = true}}, SHIFT(201),
  [696] = {.entry = {.count = 1, .reusable = true}}, SHIFT(89),
  [698] = {.entry = {.count = 1, .reusable = true}}, SHIFT(91),
  [700] = {.entry = {.count = 1, .reusable = true}}, SHIFT(146),
  [702] = {.entry = {.count = 1, .reusable = true}}, SHIFT(85),
  [704] = {.entry = {.count = 1, .reusable = true}}, SHIFT(206),
  [706] = {.entry = {.count = 1, .reusable = true}}, SHIFT(175),
  [708] = {.entry = {.count = 1, .reusable = true}}, SHIFT(208),
  [710] = {.entry = {.count = 1, .reusable = true}}, SHIFT(20),
  [712] = {.entry = {.count = 1, .reusable = true}}, SHIFT(82),
};

enum ts_external_scanner_symbol_identifiers {
  ts_external_token_block_comment = 0,
};

static const TSSymbol ts_external_scanner_symbol_map[EXTERNAL_TOKEN_COUNT] = {
  [ts_external_token_block_comment] = sym_block_comment,
};

static const bool ts_external_scanner_states[2][EXTERNAL_TOKEN_COUNT] = {
  [1] = {
    [ts_external_token_block_comment] = true,
  },
};

#ifdef __cplusplus
extern "C" {
#endif
void *tree_sitter_cvg_external_scanner_create(void);
void tree_sitter_cvg_external_scanner_destroy(void *);
bool tree_sitter_cvg_external_scanner_scan(void *, TSLexer *, const bool *);
unsigned tree_sitter_cvg_external_scanner_serialize(void *, char *);
void tree_sitter_cvg_external_scanner_deserialize(void *, const char *, unsigned);

#ifdef TREE_SITTER_HIDE_SYMBOLS
#define TS_PUBLIC
#elif defined(_WIN32)
#define TS_PUBLIC __declspec(dllexport)
#else
#define TS_PUBLIC __attribute__((visibility("default")))
#endif

TS_PUBLIC const TSLanguage *tree_sitter_cvg(void) {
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
    .keyword_lex_fn = ts_lex_keywords,
    .keyword_capture_token = sym_identifier,
    .external_scanner = {
      &ts_external_scanner_states[0][0],
      ts_external_scanner_symbol_map,
      tree_sitter_cvg_external_scanner_create,
      tree_sitter_cvg_external_scanner_destroy,
      tree_sitter_cvg_external_scanner_scan,
      tree_sitter_cvg_external_scanner_serialize,
      tree_sitter_cvg_external_scanner_deserialize,
    },
    .primary_state_ids = ts_primary_state_ids,
  };
  return &language;
}
#ifdef __cplusplus
}
#endif
