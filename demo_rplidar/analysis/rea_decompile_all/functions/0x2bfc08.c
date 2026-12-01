// rea decompile_all
// name: FUN_002bfc08
// address: 0x2bfc08
// body: available
// range: 0x2bfc08-0x2bfcbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002bfc08(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *local_30;
  undefined4 local_2c;
  undefined4 local_28 [5];
  
  if (*(int *)(param_1 + 0x3c) == 0) {
    FUN_002bfb84(&local_30,"%s:%d: error: (%d) %s\n",*(undefined4 *)(param_1 + 0x50),
                 *(undefined4 *)(param_1 + 0x68),*(undefined4 *)(param_1 + 0x1c),
                 *(undefined4 *)(param_1 + 0x20));
    puVar2 = *(undefined4 **)(param_1 + 4);
    if (local_30 == local_28) {
      std::__cxx11::string::_M_assign((string *)(param_1 + 4));
      goto LAB_002bfc5c;
    }
  }
  else {
    FUN_002bfb84(&local_30,"%s:%d: error: (%d) %s in function %s\n",*(undefined4 *)(param_1 + 0x50),
                 *(undefined4 *)(param_1 + 0x68),*(undefined4 *)(param_1 + 0x1c),
                 *(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x38));
    puVar2 = *(undefined4 **)(param_1 + 4);
    if (local_30 == local_28) {
      std::__cxx11::string::_M_assign((string *)(param_1 + 4));
      goto LAB_002bfc5c;
    }
  }
  if (puVar2 == (undefined4 *)(param_1 + 0xc)) {
    *(undefined4 **)(param_1 + 4) = local_30;
    *(undefined4 *)(param_1 + 8) = local_2c;
    *(undefined4 *)(param_1 + 0xc) = local_28[0];
  }
  else {
    *(undefined4 **)(param_1 + 4) = local_30;
    *(undefined4 *)(param_1 + 8) = local_2c;
    uVar1 = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0xc) = local_28[0];
    if (puVar2 != (undefined4 *)0x0) {
      local_30 = puVar2;
      local_28[0] = uVar1;
      goto LAB_002bfc5c;
    }
  }
  local_30 = local_28;
LAB_002bfc5c:
  local_2c = 0;
  *(undefined1 *)local_30 = 0;
  if (local_30 != local_28) {
    operator_delete(local_30);
  }
  return;
}

