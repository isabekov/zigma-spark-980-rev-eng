
undefined4 FUN_001c6548(int *param_1,int *param_2,int *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint in_fpscr;
  undefined4 extraout_s1;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  undefined4 *local_58;
  undefined4 local_54;
  void *local_50;
  int local_4c;
  undefined4 *local_44;
  int local_40;
  
  if (*(int *)param_1[6] << 0xe < 0) {
    return (int)*(undefined8 *)(*param_1 + 0x88);
  }
  local_44 = (undefined4 *)((undefined4 *)*param_4);
  local_40 = param_4[1];
  FUN_001c5c98((undefined4 *)(&local_50),(int)((int)param_1),(int *)(param_2),(int *)(param_3),(undefined4 *)(&local_44));
  puVar2 = (undefined4 *)((undefined4 *)*param_4);
  uVar8 = param_4[1];
  if ((char)param_1[0x11] != '\0') {
    iVar5 = param_1[0xf];
    iVar6 = param_1[0x10];
    goto LAB_001c65a2;
  }
  local_58 = (undefined4 *)(puVar2);
  local_54 = uVar8;
  FUN_001c5c98((undefined4 *)(&local_44),(int)((int)param_1),(int *)(param_2),(int *)(param_3),(undefined4 *)(&local_58));
  iVar5 = local_40 - (int)local_44 >> 3;
  if (iVar5 < 1) {
    dVar18 = BITCAST(double, VCVT_U32_TO_F64(iVar5,(byte)(in_fpscr >> 0x16) & 3));
    *(undefined1 *)(param_1 + 0x11) = 1;
    iVar5 = (int)(longlong)(0.0 / dVar18);
    param_1[0xf] = iVar5;
    param_1[0x10] = iVar5;
    iVar6 = iVar5;
    if (local_44 != (undefined4 *)0x0) goto LAB_001c677e;
  }
  else {
    dVar9 = 0.0;
    dVar18 = dVar9;
    if (iVar5 < 5) {
      iVar6 = 0;
    }
    else {
      iVar6 = 0;
      puVar2 = (undefined4 *)(local_44);
      do {
        iVar6 = iVar6 + 4;
        dVar10 = BITCAST(double, VCVT_S32_TO_F64(puVar2[1],(byte)(in_fpscr >> 0x16) & 3));
        dVar16 = BITCAST(double, VCVT_S32_TO_F64(*puVar2,(byte)(in_fpscr >> 0x16) & 3));
        dVar11 = BITCAST(double, VCVT_S32_TO_F64(puVar2[2],(byte)(in_fpscr >> 0x16) & 3));
        dVar13 = BITCAST(double, VCVT_S32_TO_F64(puVar2[3],(byte)(in_fpscr >> 0x16) & 3));
        dVar12 = BITCAST(double, VCVT_S32_TO_F64(puVar2[4],(byte)(in_fpscr >> 0x16) & 3));
        dVar15 = BITCAST(double, VCVT_S32_TO_F64(puVar2[6],(byte)(in_fpscr >> 0x16) & 3));
        HintPreloadData(puVar2 + 0x27);
        dVar14 = BITCAST(double, VCVT_S32_TO_F64(puVar2[5],(byte)(in_fpscr >> 0x16) & 3));
        dVar17 = BITCAST(double, VCVT_S32_TO_F64(puVar2[7],(byte)(in_fpscr >> 0x16) & 3));
        dVar9 = dVar15 + dVar12 + dVar11 + dVar16 + dVar9;
        dVar18 = dVar17 + dVar14 + dVar13 + dVar10 + dVar18;
        puVar2 = (undefined4 *)(puVar2 + 8);
      } while ((iVar5 - 5U & 0xfffffffc) + 4 != iVar6);
    }
    puVar2 = (undefined4 *)(local_44 + iVar6 * 2);
    do {
      iVar4 = iVar6 * 2;
      iVar6 = iVar6 + 1;
      puVar1 = (undefined4 *)(puVar2 + 1);
      puVar2 = (undefined4 *)(puVar2 + 2);
      dVar10 = BITCAST(double, VCVT_S32_TO_F64(*puVar1,(byte)(in_fpscr >> 0x16) & 3));
      dVar16 = BITCAST(double, VCVT_S32_TO_F64(local_44[iVar4],(byte)(in_fpscr >> 0x16) & 3));
      dVar18 = dVar18 + dVar10;
      dVar9 = dVar9 + dVar16;
    } while (iVar6 < iVar5);
    *(undefined1 *)(param_1 + 0x11) = 1;
    dVar16 = BITCAST(double, VCVT_U32_TO_F64(iVar5,(byte)(in_fpscr >> 0x16) & 3));
    iVar5 = (int)(longlong)(dVar9 / dVar16);
    iVar6 = (int)(longlong)(dVar18 / dVar16);
    param_1[0xf] = iVar5;
    param_1[0x10] = iVar6;
LAB_001c677e:
    operator_delete(local_44);
  }
  puVar2 = (undefined4 *)((undefined4 *)*param_4);
  uVar8 = param_4[1];
LAB_001c65a2:
  local_44 = (undefined4 *)(puVar2);
  local_40 = uVar8;
  uVar8 = FUN_001c6308((int *)(param_1),(int *)(param_2),(int *)(param_3),(undefined4 *)(&local_44));
  dVar18 = 0.0;
  iVar4 = local_4c - (int)local_50;
  pvVar3 = (void *)(local_50);
  if (7 < iVar4) {
    iVar7 = 0;
    do {
      dVar9 = BITCAST(double, VCVT_S32_TO_F64(*(int *)((int)pvVar3 + iVar7 * 8) - iVar5,
                                          (byte)(in_fpscr >> 0x16) & 3));
      dVar16 = BITCAST(double, VCVT_S32_TO_F64(*(int *)((int)pvVar3 + iVar7 * 8 + 4) - iVar6,
                                           (byte)(in_fpscr >> 0x16) & 3));
      dVar9 = dVar9 * dVar9 + dVar16 * dVar16;
      in_fpscr = in_fpscr & 0xfffffff;
      if (dVar9 < 0.0) {
        sqrt(dVar9);
        iVar4 = local_4c - (int)local_50;
        pvVar3 = (void *)(local_50);
      }
      dVar9 = SQRT(dVar9) - BITCAST(double, CONCAT44(extraout_s1,uVar8));
      iVar7 = iVar7 + 1;
      dVar18 = dVar18 + dVar9 * dVar9;
    } while (iVar7 < iVar4 >> 3);
  }
  iVar5 = *param_2;
  iVar6 = param_2[1];
  iVar4 = *param_1;
  *(uint *)param_1[6] = *(uint *)param_1[6] | 0x20000;
  dVar9 = BITCAST(double, VCVT_U32_TO_F64((iVar6 - iVar5 >> 3) + -1,(byte)(in_fpscr >> 0x16) & 3));
  dVar18 = dVar18 / dVar9;
  if (0.0 <= dVar18) {
    local_50 = (void *)(pvVar3);
    iVar5 = iVar4;
  }
  else {
    sqrt(dVar18);
    iVar5 = *param_1;
  }
  *(double *)(iVar4 + 0x88) = SQRT(dVar18);
  uVar8 = (undefined4)*(undefined8 *)(iVar5 + 0x88);
  if (local_50 == (void *)0x0) {
    return uVar8;
  }
  operator_delete(local_50);
  return uVar8;
}

