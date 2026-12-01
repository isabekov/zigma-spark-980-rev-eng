
void FUN_00056060(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  int local_2c;
  
  if (param_4 == param_3) {
    return;
  }
  iVar11 = (int)param_4 - (int)param_3;
  puVar9 = (undefined4 *)((undefined4 *)param_1[1]);
  uVar12 = iVar11 >> 4;
  if (uVar12 <= (uint)(param_1[2] - (int)puVar9 >> 4)) {
    iVar3 = (int)puVar9 - (int)param_2;
    uVar10 = iVar3 >> 4;
    if (uVar12 < uVar10) {
      puVar13 = (undefined4 *)((undefined4 *)((int)puVar9 - iVar11));
      if (puVar9 != puVar13) {
        puVar14 = (undefined4 *)(puVar9);
        puVar8 = (undefined4 *)(puVar13);
        do {
          if (puVar14 != (undefined4 *)0x0) {
            uVar1 = puVar8[1];
            uVar2 = puVar8[2];
            uVar4 = puVar8[3];
            *puVar14 = *puVar8;
            puVar14[1] = uVar1;
            puVar14[2] = uVar2;
            puVar14[3] = uVar4;
          }
          puVar8 = (undefined4 *)(puVar8 + 4);
          puVar14 = (undefined4 *)(puVar14 + 4);
        } while (puVar9 != puVar8);
      }
      iVar3 = (int)puVar13 - (int)param_2 >> 4;
      param_1[1] = (int)puVar9 + iVar11;
      if (0 < iVar3) {
        puVar14 = (undefined4 *)(puVar13);
        if (2 < iVar3) {
          uVar10 = iVar3 - 3;
          puVar8 = (undefined4 *)(puVar13 + -0x44);
          do {
            puVar14 = (undefined4 *)(puVar8 + 0x3c);
            uVar1 = puVar8[0x40];
            uVar2 = puVar8[0x41];
            uVar4 = puVar8[0x42];
            iVar3 = iVar3 + -2;
            HintPreloadData(puVar8);
            puVar7 = (undefined4 *)(puVar8 + -8);
            puVar9[-1] = puVar8[0x43];
            puVar9[-2] = uVar4;
            puVar9[-3] = uVar2;
            puVar9[-4] = uVar1;
            puVar6 = (undefined4 *)(puVar9 + -8);
            uVar1 = puVar8[0x3d];
            uVar2 = puVar8[0x3e];
            uVar4 = puVar8[0x3f];
            *puVar6 = *puVar14;
            puVar9[-7] = uVar1;
            puVar9[-6] = uVar2;
            puVar9[-5] = uVar4;
            puVar9 = (undefined4 *)(puVar6);
            puVar8 = (undefined4 *)(puVar7);
          } while (puVar7 != puVar13 + (uVar10 >> 1) * -8 + -0x4c);
        }
        do {
          iVar3 = iVar3 + -1;
          uVar1 = puVar14[-3];
          uVar2 = puVar14[-2];
          uVar4 = puVar14[-1];
          puVar9[-4] = puVar14[-4];
          puVar9[-3] = uVar1;
          puVar9[-2] = uVar2;
          puVar9[-1] = uVar4;
          puVar9 = (undefined4 *)(puVar9 + -4);
          puVar14 = (undefined4 *)(puVar14 + -4);
        } while (iVar3 != 0);
      }
      if (0 < (int)uVar12) {
        if (2 < (int)uVar12) {
          uVar10 = uVar12 - 3;
          uVar12 = uVar12 - 2;
          uVar10 = uVar12 - (uVar10 & 0xfffffffe);
          puVar9 = (undefined4 *)(param_3);
          puVar13 = (undefined4 *)(param_2);
          while( true ) {
            param_2 = (undefined4 *)(puVar13 + 8);
            param_3 = (undefined4 *)(puVar9 + 8);
            uVar1 = puVar9[1];
            uVar2 = puVar9[2];
            uVar4 = puVar9[3];
            HintPreloadData(puVar9 + 0x40);
            *puVar13 = *puVar9;
            puVar13[1] = uVar1;
            puVar13[2] = uVar2;
            puVar13[3] = uVar4;
            uVar4 = puVar9[6];
            uVar2 = puVar9[5];
            uVar1 = puVar9[4];
            puVar13[7] = puVar9[7];
            puVar13[6] = uVar4;
            puVar13[5] = uVar2;
            puVar13[4] = uVar1;
            if (uVar12 == uVar10) break;
            uVar12 = uVar12 - 2;
            puVar9 = (undefined4 *)(param_3);
            puVar13 = (undefined4 *)(param_2);
          }
        }
        do {
          uVar4 = param_3[2];
          uVar2 = param_3[1];
          uVar1 = *param_3;
          uVar12 = uVar12 - 1;
          param_2[3] = param_3[3];
          param_2[2] = uVar4;
          param_2[1] = uVar2;
          *param_2 = uVar1;
          param_2 = (undefined4 *)(param_2 + 4);
          param_3 = (undefined4 *)(param_3 + 4);
        } while (uVar12 != 0);
      }
    }
    else {
      puVar13 = (undefined4 *)(puVar9);
      for (puVar14 = (undefined4 *)((undefined4 *)((int)param_3 + iVar3)); param_4 != puVar14; puVar14 = (undefined4 *)(puVar14 + 4)
          ) {
        if (puVar13 != (undefined4 *)0x0) {
          uVar1 = puVar14[1];
          uVar2 = puVar14[2];
          uVar4 = puVar14[3];
          *puVar13 = *puVar14;
          puVar13[1] = uVar1;
          puVar13[2] = uVar2;
          puVar13[3] = uVar4;
        }
        puVar13 = (undefined4 *)(puVar13 + 4);
      }
      puVar13 = (undefined4 *)(puVar9 + (uVar12 - uVar10) * 4);
      param_1[1] = puVar13;
      if (puVar9 != param_2) {
        puVar14 = (undefined4 *)(puVar13);
        puVar8 = (undefined4 *)(param_2);
        do {
          if (puVar14 != (undefined4 *)0x0) {
            uVar1 = puVar8[1];
            uVar2 = puVar8[2];
            uVar4 = puVar8[3];
            *puVar14 = *puVar8;
            puVar14[1] = uVar1;
            puVar14[2] = uVar2;
            puVar14[3] = uVar4;
          }
          puVar8 = (undefined4 *)(puVar8 + 4);
          puVar14 = (undefined4 *)(puVar14 + 4);
        } while (puVar9 != puVar8);
      }
      param_1[1] = iVar3 + (int)puVar13;
      if (0 < (int)uVar10) {
        if (2 < (int)uVar10) {
          uVar12 = uVar10 - 3;
          uVar10 = uVar10 - 2;
          uVar12 = uVar10 - (uVar12 & 0xfffffffe);
          puVar9 = (undefined4 *)(param_3);
          puVar13 = (undefined4 *)(param_2);
          while( true ) {
            param_2 = (undefined4 *)(puVar13 + 8);
            param_3 = (undefined4 *)(puVar9 + 8);
            uVar1 = puVar9[1];
            uVar2 = puVar9[2];
            uVar4 = puVar9[3];
            HintPreloadData(puVar9 + 0x40);
            *puVar13 = *puVar9;
            puVar13[1] = uVar1;
            puVar13[2] = uVar2;
            puVar13[3] = uVar4;
            uVar4 = puVar9[6];
            uVar2 = puVar9[5];
            uVar1 = puVar9[4];
            puVar13[7] = puVar9[7];
            puVar13[6] = uVar4;
            puVar13[5] = uVar2;
            puVar13[4] = uVar1;
            if (uVar10 == uVar12) break;
            uVar10 = uVar10 - 2;
            puVar9 = (undefined4 *)(param_3);
            puVar13 = (undefined4 *)(param_2);
          }
        }
        do {
          uVar4 = param_3[2];
          uVar2 = param_3[1];
          uVar1 = *param_3;
          uVar10 = uVar10 - 1;
          param_2[3] = param_3[3];
          param_2[2] = uVar4;
          param_2[1] = uVar2;
          *param_2 = uVar1;
          param_2 = (undefined4 *)(param_2 + 4);
          param_3 = (undefined4 *)(param_3 + 4);
        } while (uVar10 != 0);
        return;
      }
    }
    return;
  }
  puVar13 = (undefined4 *)((undefined4 *)*param_1);
  uVar10 = (int)puVar9 - (int)puVar13 >> 4;
  if (0xfffffff - uVar10 < uVar12) {
                    /* WARNING: Subroutine does not return */
    std____throw_length_error("vector::_M_range_insert");
  }
  if (uVar12 < uVar10) {
    uVar12 = uVar10;
  }
  uVar5 = uVar12 + uVar10;
  if (uVar5 < 0x10000000 && !CARRY4(uVar12,uVar10)) {
    if (uVar5 == 0) {
      puVar14 = (undefined4 *)((undefined4 *)0x0);
      local_2c = 0;
      goto LAB_000562c4;
    }
    uVar5 = uVar5 * 0x10;
  }
  else {
    uVar5 = 0xfffffff0;
  }
  puVar14 = (undefined4 *)(operator_new(uVar5));
  puVar13 = (undefined4 *)((undefined4 *)*param_1);
  puVar9 = (undefined4 *)((undefined4 *)param_1[1]);
  local_2c = (int)puVar14 + uVar5;
LAB_000562c4:
  if (param_2 == puVar13) {
    puVar8 = (undefined4 *)(puVar14);
  }
  else {
    puVar8 = (undefined4 *)(puVar13);
    puVar6 = (undefined4 *)(puVar14);
    do {
      if (puVar6 != (undefined4 *)0x0) {
        uVar1 = puVar8[1];
        uVar2 = puVar8[2];
        uVar4 = puVar8[3];
        *puVar6 = *puVar8;
        puVar6[1] = uVar1;
        puVar6[2] = uVar2;
        puVar6[3] = uVar4;
      }
      puVar8 = (undefined4 *)(puVar8 + 4);
      puVar6 = (undefined4 *)(puVar6 + 4);
    } while (param_2 != puVar8);
    puVar8 = (undefined4 *)((undefined4 *)(((int)param_2 - (int)(puVar13 + 4) & 0xfffffff0U) + 0x10 + (int)puVar14))
    ;
  }
  puVar6 = (undefined4 *)(puVar8);
  puVar7 = (undefined4 *)(param_3);
  do {
    if (puVar6 != (undefined4 *)0x0) {
      uVar1 = puVar7[1];
      uVar2 = puVar7[2];
      uVar4 = puVar7[3];
      *puVar6 = *puVar7;
      puVar6[1] = uVar1;
      puVar6[2] = uVar2;
      puVar6[3] = uVar4;
    }
    puVar7 = (undefined4 *)(puVar7 + 4);
    puVar6 = (undefined4 *)(puVar6 + 4);
  } while (param_4 != puVar7);
  puVar8 = (undefined4 *)((undefined4 *)(((int)param_4 - (int)(param_3 + 4) & 0xfffffff0U) + 0x10 + (int)puVar8));
  if (param_2 != puVar9) {
    puVar6 = (undefined4 *)(puVar8);
    puVar7 = (undefined4 *)(param_2);
    do {
      if (puVar6 != (undefined4 *)0x0) {
        uVar1 = puVar7[1];
        uVar2 = puVar7[2];
        uVar4 = puVar7[3];
        *puVar6 = *puVar7;
        puVar6[1] = uVar1;
        puVar6[2] = uVar2;
        puVar6[3] = uVar4;
      }
      puVar7 = (undefined4 *)(puVar7 + 4);
      puVar6 = (undefined4 *)(puVar6 + 4);
    } while (puVar7 != puVar9);
    puVar8 = (undefined4 *)((undefined4 *)((int)puVar8 + ((int)puVar7 - (int)(param_2 + 4) & 0xfffffff0U) + 0x10));
  }
  if (puVar13 != (undefined4 *)0x0) {
    operator_delete(puVar13);
  }
  *param_1 = puVar14;
  param_1[1] = puVar8;
  param_1[2] = local_2c;
  return;
}

