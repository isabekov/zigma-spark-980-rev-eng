// rea decompile_all
// name: FUN_0005040c
// address: 0x5040c
// body: available
// range: 0x5040c-0x504a9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0005040c(undefined4 *param_1,float *param_2,float *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  double local_60;
  double local_58;
  double local_50;
  undefined1 auStack_38 [8];
  code *local_30;
  undefined4 local_2c;
  
  param_1 = (undefined4 *)*param_1;
  fVar4 = roundf(*param_2);
  fVar5 = roundf(*param_3);
  iVar1 = param_1[2];
  uVar3 = param_1[1];
  local_60 = (double)fVar4;
  local_58 = (double)fVar5;
  local_30 = (code *)0x0;
  local_50 = (double)*(float *)*param_1;
  uVar2 = param_1[4];
  if (*(code **)(iVar1 + 8) != (code *)0x0) {
    (**(code **)(iVar1 + 8))(auStack_38,iVar1,2);
    local_30 = *(code **)(iVar1 + 8);
    local_2c = *(undefined4 *)(iVar1 + 0xc);
  }
  uVar2 = FUN_00050370(*(undefined4 *)param_1[3],uVar2,uVar3,&local_60,auStack_38);
  if (local_30 != (code *)0x0) {
    (*local_30)(auStack_38,auStack_38,3);
  }
  return uVar2;
}

