/* REVIEW(float-cast): pcode has 0 int->float and 2 float->int reinterpret casts; rewrote 0 and 1 */

undefined4 * FUN_00097e38(undefined4 *param_1,int *param_2)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  float *pfVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  int iVar10;
  uint *puVar11;
  uint *puVar12;
  float __x;
  float fVar13;
  float __x_00;
  
  iVar5 = *param_2;
  iVar2 = param_2[1];
  uVar9 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if ((uint)(iVar2 - iVar5) >> 4 != 0) {
    do {
      pfVar6 = (float *)((float *)(iVar5 + uVar9 * 0x10));
      fVar13 = pfVar6[3] - pfVar6[1];
      __x_00 = pfVar6[2] - *pfVar6;
      __x = fVar13 * fVar13 + __x_00 * __x_00;
      if (__x < 0.0) {
        sqrtf(__x);
      }
      fVar13 = atan2f(-fVar13,__x_00);
      puVar7 = (uint *)((uint *)param_1[1]);
      fVar13 = (fVar13 * 180.0) / 3.1415927;
      if (puVar7 == (uint *)param_1[2]) {
        puVar12 = (uint *)((uint *)*param_1);
        iVar5 = (int)puVar7 - (int)puVar12;
        iVar2 = iVar5 >> 2;
        uVar3 = iVar2 * -0x55555555;
        if (uVar3 == 0) {
          uVar3 = 0xc;
LAB_00097f14:
          puVar1 = (uint *)(operator_new(uVar3));
          puVar7 = (uint *)((uint *)param_1[1]);
          puVar12 = (uint *)((uint *)*param_1);
          iVar10 = uVar3 + (int)puVar1;
          puVar8 = (uint *)(puVar1 + 3);
          iVar5 = (int)puVar7 - (int)puVar12;
        }
        else {
          if ((CARRY4(uVar3,uVar3)) || (0x15555555 < (uint)(iVar2 * 0x55555556))) {
            uVar3 = 0xfffffffc;
            goto LAB_00097f14;
          }
          puVar8 = (uint *)((uint *)&DAT_0000000c);
          iVar10 = 0;
          puVar1 = (uint *)((uint *)0x0);
          if (iVar2 * 0x55555556 != 0) {
            uVar3 = iVar2 << 3;
            goto LAB_00097f14;
          }
        }
        iVar2 = (int)puVar1 + iVar5;
        if (iVar2 != 0) {
          *(uint *)((int)puVar1 + iVar5) = uVar9;
          *(float *)(iVar2 + 4) = SQRT(__x);
          *(float *)(iVar2 + 8) = fVar13;
        }
        if (puVar7 != puVar12) {
          puVar8 = (uint *)(puVar12);
          puVar11 = (uint *)(puVar1);
          do {
            if (puVar11 != (uint *)0x0) {
              uVar3 = puVar8[1];
              uVar4 = puVar8[2];
              *puVar11 = *puVar8;
              puVar11[1] = uVar3;
              puVar11[2] = uVar4;
            }
            puVar8 = (uint *)(puVar8 + 3);
            puVar11 = (uint *)(puVar11 + 3);
          } while (puVar8 != puVar7);
          puVar8 = (uint *)(puVar1 + ((((uint)((int)puVar8 - (int)(puVar12 + 3)) >> 2) * 0x2aaaaaab &
                             0x3fffffff) + 1) * 3 + 3);
        }
        if (puVar12 != (uint *)0x0) {
          operator_delete(puVar12);
        }
        *param_1 = puVar1;
        param_1[1] = puVar8;
        param_1[2] = iVar10;
      }
      else {
        if (puVar7 != (uint *)0x0) {
          *puVar7 = uVar9;
          puVar7[1] = (uint)SQRT(__x);
          puVar7[2] = BITCAST(uint, fVar13);
        }
        param_1[1] = puVar7 + 3;
      }
      iVar5 = *param_2;
      uVar9 = uVar9 + 1;
    } while (uVar9 < (uint)(param_2[1] - iVar5 >> 4));
  }
  return (undefined4 *)(param_1);
}

