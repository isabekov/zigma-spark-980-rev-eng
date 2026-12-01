
void FUN_001893f0(undefined4 param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint in_fpscr;
  float __x;
  float fVar12;
  
  iVar8 = *param_2;
  if ((param_2[1] - iVar8 >> 3) * -0x55555555 != 0) {
    iVar9 = 0;
    uVar10 = 0;
    do {
      iVar8 = iVar8 + iVar9;
      puVar2 = (undefined4 *)(*(undefined4 **)(iVar8 + 8));
      puVar6 = (undefined4 *)(*(undefined4 **)(iVar8 + 0xc));
      uVar4 = (int)puVar6 - (int)puVar2 >> 3;
      if (uVar4 == 0) {
        puVar1 = (undefined4 *)((undefined4 *)0x0);
      }
      else {
        if (0x1fffffff < uVar4) {
                    /* WARNING: Subroutine does not return */
          std____throw_bad_alloc();
        }
        puVar1 = (undefined4 *)(operator_new((int)puVar6 - (int)puVar2));
        puVar2 = (undefined4 *)(*(undefined4 **)(iVar8 + 8));
        puVar6 = (undefined4 *)(*(undefined4 **)(iVar8 + 0xc));
      }
      if (puVar6 == puVar2) {
        iVar7 = -1;
LAB_00189470:
        fVar12 = 0.0;
        puVar2 = (undefined4 *)(puVar1 + 0x11);
        iVar11 = 0;
        do {
          iVar11 = iVar11 + 1;
          HintPreloadData(puVar2);
          __x = BITCAST(float, VCVT_S32_TO_F32((puVar2[-0xf] - puVar2[-0x11]) *
                                           (puVar2[-0xf] - puVar2[-0x11]) +
                                           (puVar2[-0xe] - puVar2[-0x10]) *
                                           (puVar2[-0xe] - puVar2[-0x10]),
                                           (byte)(in_fpscr >> 0x16) & 3));
          in_fpscr = in_fpscr & 0xfffffff;
          if (__x < 0.0) {
            sqrtf(__x);
          }
          fVar12 = fVar12 + SQRT(__x);
          puVar2 = (undefined4 *)(puVar2 + 2);
        } while (iVar11 != iVar7);
      }
      else {
        puVar3 = (undefined4 *)(puVar1);
        puVar5 = (undefined4 *)(puVar2);
        do {
          if (puVar3 != (undefined4 *)0x0) {
            *puVar3 = *puVar5;
            puVar3[1] = puVar5[1];
          }
          puVar5 = (undefined4 *)(puVar5 + 2);
          puVar3 = (undefined4 *)(puVar3 + 2);
        } while (puVar5 != puVar6);
        iVar7 = ((int)(((int)puVar5 - (int)(puVar2 + 2) & 0xfffffff8U) + 8) >> 3) + -1;
        if (iVar7 != 0) goto LAB_00189470;
        fVar12 = 0.0;
      }
      *(float *)(iVar8 + 0x14) = fVar12;
      if (puVar1 != (undefined4 *)0x0) {
        operator_delete(puVar1);
      }
      iVar8 = *param_2;
      uVar10 = uVar10 + 1;
      iVar9 = iVar9 + 0x18;
    } while (uVar10 < (uint)((param_2[1] - iVar8 >> 3) * -0x55555555));
  }
  return;
}

