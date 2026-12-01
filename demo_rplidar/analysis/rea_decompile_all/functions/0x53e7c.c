// rea decompile_all
// name: FUN_00053e7c
// address: 0x53e7c
// body: available
// range: 0x53e7c-0x54067 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_00053e7c(undefined4 *param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  int iVar1;
  long lVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 *puVar6;
  char *pcVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  uint in_fpscr;
  float fVar12;
  float fVar13;
  double local_a0;
  double local_98;
  double local_90;
  undefined1 *local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_5c;
  undefined1 auStack_58 [8];
  undefined1 auStack_50 [8];
  code *local_48;
  undefined1 *local_44;
  undefined1 auStack_40 [8];
  code *local_38;
  undefined1 *local_34;
  
  param_1 = (undefined4 *)*param_1;
  fVar12 = roundf(*param_2);
  fVar13 = roundf(*param_3);
  local_98 = (double)fVar13;
  local_a0 = (double)fVar12;
  local_90 = (double)*(float *)*param_1;
  local_34 = &LAB_0004f750_1;
  local_38 = FUN_0004f760 + 1;
  iVar1 = FUN_00050370(*(undefined4 *)param_1[3],param_1[4],param_1[1],&local_a0,auStack_40);
  if (local_38 != (code *)0x0) {
    (*local_38)(auStack_40,auStack_40,3);
  }
  if (iVar1 == 0) {
    iVar1 = param_1[1];
    local_6c = auStack_58;
    local_5c = *(undefined4 *)param_1[6];
    local_64 = *(undefined4 *)(iVar1 + 0x34);
    local_68 = *(undefined4 *)(iVar1 + 0x38);
    local_44 = &LAB_0004fcc0_1;
    local_48 = FUN_0004f77c + 1;
    FUN_00202090(local_6c,&local_5c);
    uVar4 = *(undefined4 *)(iVar1 + 0x3c);
    local_38 = (code *)0x0;
    if (local_48 != (code *)0x0) {
      (*local_48)(auStack_40,auStack_50,2);
      local_34 = local_44;
      local_38 = local_48;
    }
    iVar1 = FUN_002023a8(uVar4,local_6c,iVar1,local_64,local_68,&local_a0,auStack_40);
    if (local_38 != (code *)0x0) {
      (*local_38)(auStack_40,auStack_40,3);
    }
    if (local_48 != (code *)0x0) {
      (*local_48)(auStack_50,auStack_50,3);
    }
    if (iVar1 != 0) goto LAB_00053f02;
    pcVar7 = (char *)param_1[7];
    if (*pcVar7 == '\0') {
      fVar12 = *param_2;
      *pcVar7 = '\x01';
      puVar3 = (undefined4 *)param_1[8];
      lVar2 = lroundf(fVar12);
      iVar1 = param_1[8];
      uVar4 = VectorSignedToFloat(lVar2,(byte)(in_fpscr >> 0x16) & 3);
      *puVar3 = uVar4;
      lVar2 = lroundf(*param_3);
      uVar4 = VectorSignedToFloat(lVar2,(byte)(in_fpscr >> 0x16) & 3);
      *(undefined4 *)(iVar1 + 4) = uVar4;
      goto LAB_00054026;
    }
  }
  else {
LAB_00053f02:
    pcVar7 = (char *)param_1[7];
    if (*pcVar7 == '\0') {
      return 0;
    }
    pcVar5 = (char *)param_1[9];
    if (*pcVar5 != '\0') goto LAB_00053f10;
    fVar13 = *param_4;
    fVar12 = *param_2;
    *pcVar5 = '\x01';
    puVar3 = (undefined4 *)param_1[10];
    lVar2 = lroundf(fVar12 - fVar13);
    uVar4 = VectorSignedToFloat(lVar2,(byte)(in_fpscr >> 0x16) & 3);
    iVar1 = param_1[10];
    *puVar3 = uVar4;
    lVar2 = lroundf(*param_3 - *param_5);
    uVar4 = VectorSignedToFloat(lVar2,(byte)(in_fpscr >> 0x16) & 3);
    *(undefined4 *)(iVar1 + 4) = uVar4;
LAB_00054026:
    pcVar7 = (char *)param_1[7];
    if (*pcVar7 == '\0') {
      return 0;
    }
  }
  pcVar5 = (char *)param_1[9];
  if (*pcVar5 == '\0') {
    return 0;
  }
LAB_00053f10:
  iVar1 = param_1[0xb];
  *pcVar5 = '\0';
  puVar3 = (undefined4 *)param_1[8];
  puVar10 = *(undefined4 **)(iVar1 + 4);
  puVar11 = *(undefined4 **)(iVar1 + 8);
  puVar6 = (undefined4 *)param_1[10];
  *pcVar7 = '\0';
  if (puVar10 == puVar11) {
    FUN_000529a8();
  }
  else {
    uVar9 = puVar3[1];
    uVar8 = puVar6[1];
    uVar4 = *puVar6;
    if (puVar10 != (undefined4 *)0x0) {
      *puVar10 = *puVar3;
      puVar10[1] = uVar9;
      puVar10[2] = uVar4;
      puVar10[3] = uVar8;
    }
    *(undefined4 **)(iVar1 + 4) = puVar10 + 4;
  }
  return 0;
}

