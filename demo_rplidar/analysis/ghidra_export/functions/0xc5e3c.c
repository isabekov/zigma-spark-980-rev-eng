
void FUN_000c5e3c(undefined4 *param_1,undefined4 param_2,undefined8 *param_3,int param_4,
                 undefined1 param_5)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 *puVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  float fVar16;
  undefined4 uVar17;
  float fVar18;
  float fVar19;
  undefined4 uVar20;
  float fVar21;
  float fVar22;
  undefined4 uVar23;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 auStack_b0 [4];
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 *local_58;
  undefined4 *local_54;
  undefined4 local_50;
  int local_4c;
  
  iVar3 = (int)param_3 - (int)param_1;
  local_50 = CONCAT31(local_50._1_3_,param_5);
  if (0x54f < iVar3) {
    if (param_4 != 0) {
      local_58 = (undefined4 *)(param_1 + 0x14);
      local_54 = (undefined4 *)(param_1 + 0x28);
      puVar9 = (undefined8 *)(param_3);
LAB_000c5e84:
      param_4 = param_4 + -1;
      fVar16 = BITCAST(float, param_1[0x1c]) * BITCAST(float, param_1[0x1e]);
      puVar2 = (undefined4 *)(param_1 + ((((int)puVar9 - (int)param_1 >> 4) * -0x33333333) / 2) * 0x14);
      fVar21 = BITCAST(float, puVar2[8]) * BITCAST(float, puVar2[10]);
      fVar18 = *(float *)(puVar9 + -6) * *(float *)(puVar9 + -5);
      if (fVar16 <= fVar21) {
        if (fVar18 < fVar16) goto LAB_000c5ef8;
        if (fVar18 < fVar21) goto LAB_000c616a;
LAB_000c6164:
        FUN_000bdea0((undefined4 *)((undefined4 *)&local_100),(undefined4 *)(param_1));
      }
      else {
        if (fVar18 < fVar21) goto LAB_000c6164;
        if (fVar18 < fVar16) {
LAB_000c616a:
          FUN_000bdea0((undefined4 *)((undefined4 *)&local_100),(undefined4 *)(param_1));
          FUN_000c40c4((int)((int)param_1),(int)((int)(puVar9 + -10)));
          FUN_000c40c4((int)((int)(puVar9 + -10)),(int)((int)&local_100));
          goto LAB_000c5f10;
        }
LAB_000c5ef8:
        FUN_000bdea0((undefined4 *)((undefined4 *)&local_100),(undefined4 *)(param_1));
        puVar2 = (undefined4 *)(local_58);
      }
      FUN_000c40c4((int)((int)param_1),(int)((int)puVar2));
      FUN_000c40c4((int)((int)puVar2),(int)((int)&local_100));
LAB_000c5f10:
      fVar16 = BITCAST(float, param_1[8]) * BITCAST(float, param_1[10]);
      puVar2 = (undefined4 *)(local_54);
      puVar6 = (undefined8 *)(puVar9);
      do {
        fVar18 = BITCAST(float, puVar2[-0xc]);
        param_3 = (undefined8 *)((undefined8 *)(puVar2 + -0x14));
        fVar21 = BITCAST(float, puVar2[-10]);
        if (fVar18 * fVar21 <= fVar16) {
          fVar19 = *(float *)(puVar6 + -6);
          fVar22 = *(float *)(puVar6 + -5);
          puVar4 = (undefined8 *)(puVar6 + -10);
          if (fVar19 * fVar22 < fVar16) {
            puVar6 = (undefined8 *)(puVar6 + -0x14);
            do {
              puVar4 = (undefined8 *)(puVar6);
              fVar19 = *(float *)(puVar4 + 4);
              fVar22 = *(float *)(puVar4 + 5);
              puVar6 = (undefined8 *)(puVar4 + -10);
            } while (fVar19 * fVar22 < fVar16);
          }
          puVar6 = (undefined8 *)(puVar4);
          if (puVar6 <= param_3) goto LAB_000c6032;
          uVar14 = *(undefined8 *)(puVar2 + -0x14);
          uVar5 = *(undefined4 *)(puVar6 + 6);
          *(undefined8 *)(puVar2 + -0x14) = *puVar6;
          uVar15 = *(undefined8 *)(puVar2 + -0x12);
          uVar17 = puVar2[-0xb];
          *(undefined8 *)(puVar2 + -0x12) = puVar6[1];
          uVar13 = puVar6[2];
          puVar2[-0xc] = fVar19;
          uVar1 = *(undefined4 *)((int)puVar6 + 0x24);
          uVar12 = puVar2[-8];
          puVar2[-10] = fVar22;
          puVar2[-0xb] = uVar1;
          uVar20 = *(undefined4 *)((int)puVar6 + 0x2c);
          puVar2[-8] = uVar5;
          uVar8 = puVar2[-7];
          uVar5 = puVar2[-6];
          puVar2[-7] = *(undefined4 *)((int)puVar6 + 0x34);
          uVar23 = puVar2[-9];
          local_f0 = *(undefined8 *)(puVar2 + -0x10);
          puVar2[-6] = *(undefined4 *)(puVar6 + 7);
          uVar1 = *(undefined4 *)((int)puVar6 + 0x3c);
          uVar7 = puVar2[-5];
          *(undefined8 *)(puVar2 + -0x10) = uVar13;
          puVar2[-5] = uVar1;
          uVar11 = *(undefined4 *)(puVar6 + 8);
          uVar1 = puVar2[-4];
          puVar2[-9] = uVar20;
          puVar2[-4] = uVar11;
          *(undefined4 *)((int)puVar6 + 0x24) = uVar17;
          *(undefined4 *)((int)puVar6 + 0x2c) = uVar23;
          *(float *)(puVar6 + 4) = fVar18;
          *(float *)(puVar6 + 5) = fVar21;
          fVar16 = BITCAST(float, param_1[8]);
          fVar18 = BITCAST(float, param_1[10]);
          *puVar6 = uVar14;
          puVar6[1] = uVar15;
          puVar6[2] = local_f0;
          fVar16 = fVar16 * fVar18;
          *(undefined4 *)(puVar6 + 6) = uVar12;
          *(undefined4 *)((int)puVar6 + 0x34) = uVar8;
          *(undefined4 *)(puVar6 + 7) = uVar5;
          *(undefined4 *)((int)puVar6 + 0x3c) = uVar7;
          *(undefined4 *)(puVar6 + 8) = uVar1;
        }
        puVar2 = (undefined4 *)(puVar2 + 0x14);
      } while( true );
    }
LAB_000c6056:
    uVar10 = (iVar3 >> 4) * -0x33333333;
    iVar3 = (int)(uVar10 - 2) >> 1;
    puVar2 = (undefined4 *)(param_1 + iVar3 * 0x14);
    while( true ) {
      FUN_000bdea0((undefined4 *)(auStack_b0),(undefined4 *)(puVar2));
      FUN_000bdea0((undefined4 *)((undefined4 *)&local_100),(undefined4 *)(auStack_b0));
      puVar2 = (undefined4 *)(puVar2 + -0x14);
      FUN_000c5cd4((int)((int)param_1),(int)(iVar3),(uint)(uVar10),(undefined4 *)((undefined4 *)&local_100));
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
    }
    do {
      puVar9 = (undefined8 *)(param_3 + -10);
      local_a0 = *(undefined4 *)(param_3 + -8);
      uStack_9c = *(undefined4 *)((int)param_3 + -0x3c);
      uVar1 = *(undefined4 *)((int)param_3 + -0x1c);
      uVar14 = *puVar9;
      local_4c = *(int *)(param_3 + -3);
      local_50 = *(undefined4 *)((int)param_3 + -0x14);
      uVar13 = param_3[-9];
      local_54 = (undefined4 *)(*(undefined4 **)(param_3 + -2));
      uVar12 = *(undefined4 *)(param_3 + -6);
      uVar11 = *(undefined4 *)((int)param_3 + -0x2c);
      uVar8 = *(undefined4 *)(param_3 + -5);
      uVar7 = *(undefined4 *)((int)param_3 + -0x24);
      uVar5 = *(undefined4 *)(param_3 + -4);
      FUN_000c40c4((int)((int)puVar9),(int)((int)param_1));
      local_f0 = CONCAT44(uStack_9c,local_a0);
      local_c8 = local_4c;
      local_c4 = local_50;
      local_c0 = local_54;
      local_100 = uVar14;
      local_f8 = uVar13;
      local_e0 = uVar12;
      local_dc = uVar11;
      local_d8 = uVar8;
      local_d4 = uVar7;
      local_d0 = uVar5;
      local_cc = uVar1;
      FUN_000c5cd4((int)((int)param_1),(int)(0),(uint)(((int)puVar9 - (int)param_1 >> 4) * -0x33333333),
                   (undefined4 *)((undefined4 *)&local_100));
      param_3 = (undefined8 *)(puVar9);
    } while (0x9f < (int)puVar9 - (int)param_1);
  }
  return;
LAB_000c6032:
  local_4c = param_4;
  FUN_000c5e3c((undefined4 *)((undefined4 *)param_3),(undefined4)(puVar2),(undefined8 *)(puVar9),(int)(param_4),(undefined1)((undefined1)local_50));
  iVar3 = (int)param_3 - (int)param_1;
  if (iVar3 < 0x550) {
    return;
  }
  puVar9 = (undefined8 *)(param_3);
  if (param_4 == 0) goto LAB_000c6056;
  goto LAB_000c5e84;
}

