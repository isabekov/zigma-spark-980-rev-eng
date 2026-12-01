// rea decompile_all
// name: FUN_000245bc
// address: 0x245bc
// body: available
// range: 0x245bc-0x246a5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_000245bc(undefined4 *param_1,undefined4 param_2,uint param_3)

{
  bool bVar1;
  undefined4 local_1c;
  undefined4 local_18;
  float local_14;
  int local_10;
  float local_c;
  
  if (DAT_00474d7a == 0) {
    bVar1 = false;
  }
  else {
    local_c = -1.0;
    for (local_10 = 0; local_10 < (int)(uint)DAT_00474d7a; local_10 = local_10 + 1) {
      if (param_3 < *(uint *)(&DAT_00474c94 + (local_10 + 0x34) * 4)) {
        local_1c = FUN_00024588((int)*(short *)(&DAT_00474c90 + (local_10 + 0x30) * 4));
        local_18 = FUN_00024588((int)*(short *)(&DAT_00474c92 + (local_10 + 0x30) * 4));
        local_14 = (float)thunk_FUN_001fb9d0(&local_1c,param_2);
        if (local_c < local_14) {
          *param_1 = local_1c;
          param_1[1] = local_18;
          local_c = local_14;
        }
      }
    }
    bVar1 = 0.0 < local_c;
  }
  return bVar1;
}

