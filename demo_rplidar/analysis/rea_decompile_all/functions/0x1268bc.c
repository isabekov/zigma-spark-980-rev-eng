// rea decompile_all
// name: FUN_001268bc
// address: 0x1268bc
// body: available
// range: 0x1268bc-0x126987 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_001268bc(int param_1,int *param_2,undefined4 param_3)

{
  uint uVar1;
  void *local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined1 *local_a4 [2];
  undefined1 auStack_9c [16];
  undefined1 *local_8c [2];
  undefined1 auStack_84 [16];
  undefined1 *local_74 [2];
  undefined1 auStack_6c [16];
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  
  uVar1 = std::__cxx11::string::rfind((char)param_2,0x2e);
  if ((uint)param_2[1] < uVar1) {
    uVar1 = param_2[1];
  }
  local_a4[0] = auStack_9c;
  FUN_00101944(local_a4,*param_2,*param_2 + uVar1);
  FUN_00069ad0(local_8c,local_a4,&DAT_003da0a4);
  FUN_0010f434(param_1,local_8c);
  if (local_8c[0] != auStack_84) {
    operator_delete(local_8c[0]);
  }
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_b0 = (void *)0x0;
  local_ac = 0;
  local_a8 = 0;
  FUN_00069ad0(local_74,local_a4,".fmerge");
  FUN_0014fc18(local_74,&local_5c,&local_b0);
  if (local_74[0] != auStack_6c) {
    operator_delete(local_74[0]);
  }
  uVar1 = FUN_00124998(param_1,&local_5c,param_1 + 0x15c,1,param_3);
  if (local_b0 != (void *)0x0) {
    operator_delete(local_b0);
  }
  FUN_0002aa44(&local_5c);
  if (local_a4[0] != auStack_9c) {
    operator_delete(local_a4[0]);
  }
  return ~uVar1 >> 0x1f;
}

