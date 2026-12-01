
void FUN_000c4c90(undefined4 *param_1,undefined4 param_2,undefined8 *param_3,int param_4,
                 undefined1 param_5)

{
  undefined4 *puVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined8 uVar18;
  undefined4 uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined4 auStack_e0 [4];
  undefined8 local_d0;
  undefined4 auStack_90 [22];
  undefined4 *local_38;
  undefined4 *local_34;
  undefined1 local_2d;
  int local_2c;
  
  iVar2 = (int)param_3 - (int)param_1;
  local_2d = param_5;
  if (iVar2 < 0x550) {
    return;
  }
  if (param_4 == 0) {
LAB_000c4e76:
    uVar11 = (iVar2 >> 4) * -0x33333333;
    iVar2 = (int)(uVar11 - 2) >> 1;
    puVar1 = (undefined4 *)(param_1 + iVar2 * 0x14);
    while( true ) {
      FUN_000bdea0((undefined4 *)(auStack_90),(undefined4 *)(puVar1));
      FUN_000bdea0((undefined4 *)(auStack_e0),(undefined4 *)(auStack_90));
      puVar1 = (undefined4 *)(puVar1 + -0x14);
      FUN_000c473c((int)((int)param_1),(int)(iVar2),(uint)(uVar11),(undefined4 *)(auStack_e0));
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
    }
    do {
      param_3 = (undefined8 *)(param_3 + -10);
      FUN_000bdea0((undefined4 *)(auStack_90),(undefined4 *)((undefined4 *)param_3));
      FUN_000c40c4((int)((int)param_3),(int)((int)param_1));
      FUN_000bdea0((undefined4 *)(auStack_e0),(undefined4 *)(auStack_90));
      FUN_000c473c((int)((int)param_1),(int)(0),(uint)(((int)param_3 - (int)param_1 >> 4) * -0x33333333),(undefined4 *)(auStack_e0));
    } while (0x9f < (int)param_3 - (int)param_1);
    return;
  }
  local_38 = (undefined4 *)(param_1 + 0x14);
  local_34 = (undefined4 *)(param_1 + 0x28);
  puVar7 = (undefined8 *)(param_3);
LAB_000c4cdc:
  fVar21 = BITCAST(float, param_1[0x1c]);
  param_4 = param_4 + -1;
  fVar20 = *(float *)(puVar7 + -6);
  puVar1 = (undefined4 *)(param_1 + ((((int)puVar7 - (int)param_1 >> 4) * -0x33333333) / 2) * 0x14);
  fVar22 = BITCAST(float, puVar1[8]);
  if (fVar21 <= fVar22) {
    if (fVar21 <= fVar20) {
      if (fVar20 < fVar22) goto LAB_000c4f2a;
      goto LAB_000c4f24;
    }
LAB_000c4d38:
    FUN_000bdea0((undefined4 *)(auStack_e0),(undefined4 *)(param_1));
    puVar1 = (undefined4 *)(local_38);
  }
  else {
    if (fVar22 <= fVar20) {
      if (fVar20 < fVar21) {
LAB_000c4f2a:
        FUN_000bdea0((undefined4 *)(auStack_e0),(undefined4 *)(param_1));
        FUN_000c40c4((int)((int)param_1),(int)((int)(puVar7 + -10)));
        FUN_000c40c4((int)((int)(puVar7 + -10)),(int)((int)auStack_e0));
        goto LAB_000c4d50;
      }
      goto LAB_000c4d38;
    }
LAB_000c4f24:
    FUN_000bdea0((undefined4 *)(auStack_e0),(undefined4 *)(param_1));
  }
  FUN_000c40c4((int)((int)param_1),(int)((int)puVar1));
  FUN_000c40c4((int)((int)puVar1),(int)((int)auStack_e0));
LAB_000c4d50:
  fVar20 = BITCAST(float, param_1[8]);
  puVar1 = (undefined4 *)(local_34);
  puVar5 = (undefined8 *)(puVar7);
  do {
    fVar21 = BITCAST(float, puVar1[-0xc]);
    param_3 = (undefined8 *)((undefined8 *)(puVar1 + -0x14));
    if (fVar21 <= fVar20) {
      fVar22 = *(float *)(puVar5 + -6);
      puVar3 = (undefined8 *)(puVar5 + -10);
      if (fVar22 < fVar20) {
        puVar5 = (undefined8 *)(puVar5 + -0x14);
        do {
          puVar3 = (undefined8 *)(puVar5);
          fVar22 = *(float *)(puVar3 + 4);
          puVar5 = (undefined8 *)(puVar3 + -10);
        } while (fVar22 < fVar20);
      }
      puVar5 = (undefined8 *)(puVar3);
      if (puVar5 <= param_3) break;
      uVar9 = *(undefined4 *)((int)puVar5 + 4);
      uVar15 = *(undefined8 *)(puVar1 + -0x14);
      uVar4 = *(undefined4 *)(puVar5 + 6);
      puVar1[-0x14] = *(undefined4 *)puVar5;
      puVar1[-0x13] = uVar9;
      uVar18 = *(undefined8 *)(puVar1 + -0x12);
      uVar9 = *(undefined4 *)((int)puVar5 + 0xc);
      uVar16 = puVar1[-0xb];
      uVar17 = puVar1[-10];
      puVar1[-0x12] = *(undefined4 *)(puVar5 + 1);
      puVar1[-0x11] = uVar9;
      uVar14 = puVar5[2];
      puVar1[-0xc] = fVar22;
      uVar12 = puVar1[-8];
      uVar13 = puVar1[-7];
      puVar1[-0xb] = *(undefined4 *)((int)puVar5 + 0x24);
      local_d0 = *(undefined8 *)(puVar1 + -0x10);
      uVar19 = puVar1[-9];
      puVar1[-10] = *(undefined4 *)(puVar5 + 5);
      uVar8 = *(undefined4 *)((int)puVar5 + 0x2c);
      puVar1[-8] = uVar4;
      uVar9 = puVar1[-6];
      uVar10 = puVar1[-5];
      puVar1[-7] = *(undefined4 *)((int)puVar5 + 0x34);
      uVar4 = *(undefined4 *)(puVar5 + 7);
      uVar6 = puVar1[-4];
      *(undefined8 *)(puVar1 + -0x10) = uVar14;
      puVar1[-6] = uVar4;
      uVar4 = *(undefined4 *)((int)puVar5 + 0x3c);
      puVar1[-9] = uVar8;
      puVar1[-5] = uVar4;
      puVar1[-4] = *(undefined4 *)(puVar5 + 8);
      *(undefined4 *)((int)puVar5 + 0x24) = uVar16;
      *(undefined4 *)(puVar5 + 5) = uVar17;
      *(undefined4 *)((int)puVar5 + 0x2c) = uVar19;
      puVar5[2] = local_d0;
      *(float *)(puVar5 + 4) = fVar21;
      fVar20 = BITCAST(float, param_1[8]);
      *puVar5 = uVar15;
      puVar5[1] = uVar18;
      *(undefined4 *)(puVar5 + 6) = uVar12;
      *(undefined4 *)((int)puVar5 + 0x34) = uVar13;
      *(undefined4 *)(puVar5 + 7) = uVar9;
      *(undefined4 *)((int)puVar5 + 0x3c) = uVar10;
      *(undefined4 *)(puVar5 + 8) = uVar6;
    }
    puVar1 = (undefined4 *)(puVar1 + 0x14);
  } while( true );
  local_2c = param_4;
  FUN_000c4c90((undefined4 *)((undefined4 *)param_3),(undefined4)(puVar1),(undefined8 *)(puVar7),(int)(param_4),(undefined1)(local_2d));
  iVar2 = (int)param_3 - (int)param_1;
  if (iVar2 < 0x550) {
    return;
  }
  puVar7 = (undefined8 *)(param_3);
  if (param_4 == 0) goto LAB_000c4e76;
  goto LAB_000c4cdc;
}

