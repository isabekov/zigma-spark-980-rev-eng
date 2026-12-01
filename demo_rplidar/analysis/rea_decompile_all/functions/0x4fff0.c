// rea decompile_all
// name: FUN_0004fff0
// address: 0x4fff0
// body: available
// range: 0x4fff0-0x500c9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_0004fff0(float param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint in_fpscr;
  undefined8 local_80;
  undefined8 local_78;
  double local_70;
  byte local_4d;
  undefined4 local_4c;
  undefined1 auStack_48 [8];
  byte *local_40 [2];
  code *local_38;
  undefined1 *local_34;
  undefined1 auStack_30 [8];
  code *local_28;
  undefined1 *local_24;
  
  local_80 = VectorSignedToFloat(param_3,(byte)(in_fpscr >> 0x16) & 3);
  local_78 = VectorSignedToFloat(param_4,(byte)(in_fpscr >> 0x16) & 3);
  local_70 = (double)param_1;
  iVar2 = *param_2;
  local_4c = 0;
  local_40[0] = &local_4d;
  local_4d = 0;
  uVar3 = *(undefined4 *)(iVar2 + 0x34);
  uVar4 = *(undefined4 *)(iVar2 + 0x38);
  local_34 = &LAB_0004f71c_1;
  local_38 = FUN_0004f72c + 1;
  FUN_00202090(auStack_48,&local_4c);
  local_28 = (code *)0x0;
  if (local_38 != (code *)0x0) {
    (*local_38)(auStack_30,local_40,2);
    local_24 = local_34;
    local_28 = local_38;
  }
  FUN_00202578(auStack_48,iVar2 + 0xc,uVar3,uVar4,5,1,&local_80,auStack_30);
  if (local_28 != (code *)0x0) {
    (*local_28)(auStack_30,auStack_30,3);
  }
  if (local_38 != (code *)0x0) {
    (*local_38)(local_40,local_40,3);
  }
  bVar1 = local_4d & 4;
  if ((local_4d & 4) != 0) {
    bVar1 = local_4d >> 7;
  }
  return bVar1;
}

