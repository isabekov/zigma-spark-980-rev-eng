// rea decompile_all
// name: FUN_00216a54
// address: 0x216a54
// body: available
// range: 0x216a54-0x216abf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00216a54(int param_1)

{
  _Rb_tree_node_base *p_Var1;
  ostream *poVar2;
  undefined1 auStack_18 [12];
  
  p_Var1 = *(_Rb_tree_node_base **)(param_1 + 0x2c);
  do {
    if (p_Var1 == (_Rb_tree_node_base *)(param_1 + 0x24)) {
LAB_00216a98:
      if (*(void **)(param_1 + 0x3c) != (void *)(param_1 + 0x44)) {
        operator_delete(*(void **)(param_1 + 0x3c));
      }
      FUN_00216920(param_1 + 0x20,*(undefined4 *)(param_1 + 0x28));
      FUN_00215b34(param_1 + 8,*(undefined4 *)(param_1 + 0x10));
      return param_1;
    }
    if (p_Var1[0xb8] == (_Rb_tree_node_base)0x0) {
      FUN_002524a8(auStack_18,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/sensor/internal/ordered_multi_queue.cc"
                   ,0x2d);
      poVar2 = (ostream *)FUN_0024ffcc(auStack_18);
      std::__ostream_insert<char,std::char_traits<char>>
                (poVar2,"Check failed: entry.second.finished ",0x24);
      FUN_002524ee(auStack_18);
      goto LAB_00216a98;
    }
    p_Var1 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var1);
  } while( true );
}

