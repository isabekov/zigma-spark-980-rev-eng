
undefined4
FUN_00053e7c(undefined4 *param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  int iVar1;
  undefined4 *puVar2;
  long lVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  char *pcVar6;
  char *pcVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  int *piVar12;
  undefined4 *puVar13;
  uint in_fpscr;
  float fVar14;
  float fVar15;
  double local_a0;
  double local_98;
  double local_90;
  undefined1 *local_6c;
  int local_68;
  int local_64;
  float local_5c;
  undefined1 auStack_58 [8];
  undefined1 auStack_50 [8];
  code *local_48;
  undefined1 *local_44;
  undefined1 auStack_40 [8];
  code *local_38;
  undefined1 *local_34;
  
  puVar9 = (undefined4 *)((undefined4 *)*param_1);
  fVar14 = roundf(*param_2);
  fVar15 = roundf(*param_3);
  local_98 = (double)fVar15;
  local_a0 = (double)fVar14;
  local_90 = (double)*(float *)*puVar9;
  local_34 = (undefined1 *)(&LAB_0004f750_1);
  local_38 = (undefined1 *)(FUN_0004f760 + 1);
  iVar1 = FUN_00050370(*(float *)puVar9[3],(undefined4)(puVar9[4]),(int)(puVar9[1]),(double *)(&local_a0),(int)((int)auStack_40));
  if (local_38 != (code *)0x0) {
    (*local_38)(auStack_40,auStack_40,3);
  }
  if (iVar1 == 0) {
    piVar12 = (int *)((int *)puVar9[1]);
    local_6c = (undefined1 *)(auStack_58);
    local_5c = *(float *)puVar9[6];
    local_64 = piVar12[0xd];
    local_68 = piVar12[0xe];
    local_44 = (undefined1 *)(&LAB_0004fcc0_1);
    local_48 = (undefined1 *)(FUN_0004f77c + 1);
    cartographer_202090((int)((int)local_6c),(float *)(&local_5c));
    fVar14 = BITCAST(float, piVar12[0xf]);
    local_38 = (undefined1 *)((code *)0x0);
    if (local_48 != (code *)0x0) {
      (*local_48)(auStack_40,auStack_50,2);
      local_34 = (undefined1 *)(local_44);
      local_38 = (undefined1 *)(local_48);
    }
    iVar1 = cartographer_2023a8(fVar14,(int)((int)local_6c),(int *)(piVar12),(int)(local_64),(int)(local_68),(double *)(&local_a0),
                                (int)((int)auStack_40));
    if (local_38 != (code *)0x0) {
      (*local_38)(auStack_40,auStack_40,3);
    }
    if (local_48 != (code *)0x0) {
      (*local_48)(auStack_50,auStack_50,3);
    }
    if (iVar1 != 0) goto LAB_00053f02;
    pcVar7 = (char *)((char *)puVar9[7]);
    if (*pcVar7 == '\0') {
      fVar14 = *param_2;
      *pcVar7 = '\x01';
      puVar2 = (undefined4 *)((undefined4 *)puVar9[8]);
      lVar3 = lroundf(fVar14);
      iVar1 = puVar9[8];
      uVar5 = VCVT_S32_TO_F32(lVar3,(byte)(in_fpscr >> 0x16) & 3);
      *puVar2 = uVar5;
      lVar3 = lroundf(*param_3);
      uVar5 = VCVT_S32_TO_F32(lVar3,(byte)(in_fpscr >> 0x16) & 3);
      *(undefined4 *)(iVar1 + 4) = uVar5;
      goto LAB_00054026;
    }
  }
  else {
LAB_00053f02:
    pcVar7 = (char *)((char *)puVar9[7]);
    if (*pcVar7 == '\0') {
      return 0;
    }
    pcVar6 = (char *)((char *)puVar9[9]);
    if (*pcVar6 != '\0') goto LAB_00053f10;
    fVar15 = *param_4;
    fVar14 = *param_2;
    *pcVar6 = '\x01';
    puVar2 = (undefined4 *)((undefined4 *)puVar9[10]);
    lVar3 = lroundf(fVar14 - fVar15);
    uVar5 = VCVT_S32_TO_F32(lVar3,(byte)(in_fpscr >> 0x16) & 3);
    iVar1 = puVar9[10];
    *puVar2 = uVar5;
    lVar3 = lroundf(*param_3 - *param_5);
    uVar5 = VCVT_S32_TO_F32(lVar3,(byte)(in_fpscr >> 0x16) & 3);
    *(undefined4 *)(iVar1 + 4) = uVar5;
LAB_00054026:
    pcVar7 = (char *)((char *)puVar9[7]);
    if (*pcVar7 == '\0') {
      return 0;
    }
  }
  pcVar6 = (char *)((char *)puVar9[9]);
  if (*pcVar6 == '\0') {
    return 0;
  }
LAB_00053f10:
  puVar2 = (undefined4 *)((undefined4 *)puVar9[0xb]);
  *pcVar6 = '\0';
  puVar4 = (undefined4 *)((undefined4 *)puVar9[8]);
  puVar11 = (undefined4 *)((undefined4 *)puVar2[1]);
  puVar13 = (undefined4 *)((undefined4 *)puVar2[2]);
  puVar9 = (undefined4 *)((undefined4 *)puVar9[10]);
  *pcVar7 = '\0';
  if (puVar11 == puVar13) {
    FUN_000529a8((undefined4 *)(puVar2),(undefined4 *)(puVar4),(undefined4 *)(puVar9));
  }
  else {
    uVar10 = puVar4[1];
    uVar8 = puVar9[1];
    uVar5 = *puVar9;
    if (puVar11 != (undefined4 *)0x0) {
      *puVar11 = *puVar4;
      puVar11[1] = uVar10;
      puVar11[2] = uVar5;
      puVar11[3] = uVar8;
    }
    puVar2[1] = puVar11 + 4;
  }
  return 0;
}

