// rea decompile_all
// name: FUN_000504cc
// address: 0x504cc
// body: available
// range: 0x504cc-0x5055f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_000504cc(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
            int param_7,int param_8)

{
  undefined4 uVar1;
  uint in_fpscr;
  double dVar2;
  double __x;
  undefined4 local_3c [2];
  float local_34;
  int *local_30 [2];
  code *local_28;
  undefined4 local_24;
  
  __x = (double)VectorSignedToFloat(param_5 - param_7,(byte)(in_fpscr >> 0x16) & 3);
  dVar2 = (double)VectorSignedToFloat(param_4 - param_6,(byte)(in_fpscr >> 0x16) & 3);
  local_3c[0] = param_1;
  dVar2 = atan2(dVar2,__x);
  local_34 = (float)dVar2;
  local_28 = (code *)0x0;
  local_30[0] = operator_new(0x14);
  local_30[0][1] = param_3;
  local_30[0][2] = param_8;
  local_30[0][4] = param_2;
  *local_30[0] = (int)&local_34;
  local_30[0][3] = (int)local_3c;
  local_24 = 0x5040d;
  local_28 = FUN_0004f9a4 + 1;
  uVar1 = FUN_0004fb30(param_4,param_5,param_6,param_7,local_30);
  if (local_28 != (code *)0x0) {
    (*local_28)(local_30,local_30,3);
  }
  return uVar1;
}

