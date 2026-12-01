// rea decompile_all
// name: FUN_00351078
// address: 0x351078
// body: available
// range: 0x351078-0x351237 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00351078(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  uint in_fpscr;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  
  iVar8 = param_2[2];
  iVar7 = param_2[3];
  if (iVar8 < iVar7) {
    fVar10 = (float)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
    fVar11 = (float)VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
    fVar12 = fVar10;
  }
  else {
    fVar11 = (float)VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
    fVar10 = (float)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
    fVar12 = fVar11;
  }
  fVar12 = fVar12 * 3.0;
  fVar13 = (float)VectorSignedToFloat(*param_2,(byte)(in_fpscr >> 0x16) & 3);
  fVar14 = (float)VectorSignedToFloat(param_2[1],(byte)(in_fpscr >> 0x16) & 3);
  param_1[9] = 0;
  param_1[4] = param_1[3];
  *(undefined1 *)(param_1 + 8) = 0;
  param_1[1] = *param_1;
  param_1[10] = fVar13;
  param_1[0xb] = fVar14;
  param_1[0xc] = fVar13 + fVar11;
  param_1[0xd] = fVar14 + fVar10;
  FUN_003503d8(&local_58);
  pfVar9 = (float *)param_1[1];
  if (pfVar9 == (float *)param_1[2]) {
    FUN_003509e0(param_1,&local_58);
  }
  else {
    if (pfVar9 != (float *)0x0) {
      *pfVar9 = local_58;
      pfVar9[1] = local_54;
      pfVar9[2] = local_50;
      pfVar9[3] = local_4c;
    }
    param_1[1] = pfVar9 + 4;
  }
  FUN_00350398(&local_58);
  pfVar9 = (float *)param_1[4];
  if (pfVar9 == (float *)param_1[5]) {
    FUN_00350858(param_1 + 3,&local_58);
  }
  else {
    if (pfVar9 != (float *)0x0) {
      *pfVar9 = local_58;
      pfVar9[1] = local_54;
      pfVar9[2] = local_50;
      pfVar9[3] = local_4c;
      pfVar9[4] = local_48;
      pfVar9[5] = fStack_44;
      pfVar9[6] = fStack_40;
      pfVar9[7] = fStack_3c;
    }
    param_1[4] = pfVar9 + 8;
  }
  param_1[6] = 0;
  param_1[7] = 0;
  local_58 = fVar12 + fVar13;
  local_54 = fVar14;
  uVar1 = FUN_00350a8c(param_1,&local_58,0,0);
  local_58 = fVar13;
  local_54 = fVar12 + fVar14;
  uVar2 = FUN_00350a8c(param_1,&local_58,0,0);
  local_58 = fVar13 - fVar12;
  local_54 = fVar14 - fVar12;
  uVar3 = FUN_00350a8c(param_1,&local_58,0,0);
  uVar4 = FUN_0035090c(param_1);
  uVar5 = FUN_0035090c(param_1);
  uVar6 = FUN_0035090c(param_1);
  FUN_00350480(param_1,uVar4,uVar1,uVar2);
  FUN_00350480(param_1,uVar5,uVar2,uVar3);
  FUN_00350480(param_1,uVar6,uVar3,uVar1);
  uVar1 = FUN_0035030c(param_1,uVar6);
  FUN_00350418(param_1,uVar4,uVar1);
  uVar1 = FUN_0035030c(param_1,uVar4);
  FUN_00350418(param_1,uVar5,uVar1);
  uVar1 = FUN_0035030c(param_1,uVar5);
  FUN_00350418(param_1,uVar6,uVar1);
  param_1[9] = uVar4;
  return;
}

