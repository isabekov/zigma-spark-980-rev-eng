
void FUN_0019a98c(float param_1,float param_2,undefined4 *param_3)

{
  void *pvVar1;
  uint uVar2;
  uint uVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint in_fpscr;
  float fVar8;
  float fVar9;
  
  if (param_3[1] == 0) {
    uVar3 = 0;
    if ((void *)param_3[3] != (void *)0x0) {
      operator_delete_f71457((void *)param_3[3]);
      uVar3 = param_3[1] * param_3[2];
      if (0x1ffffffe < uVar3) {
                    /* WARNING: Subroutine does not return */
        __cxa_throw_bad_array_new_length();
      }
    }
    pvVar1 = (void *)(operator_new_26d738(uVar3 << 2));
    param_3[3] = pvVar1;
  }
  *param_3 = 1;
  if (param_3[2] != 0) {
    iVar6 = param_3[3];
    fVar9 = 0.0;
    uVar3 = 0;
    do {
      uVar7 = uVar3 + 1;
      fVar8 = BITCAST(float, VCVT_U32_TO_F32(uVar3,(byte)(in_fpscr >> 0x16) & 3));
      fVar8 = (fVar8 - param_2) * (1.0 / param_1);
      fVar8 = expf(fVar8 * -0.5 * fVar8);
      pfVar4 = (float *)((float *)(iVar6 + uVar3 * 4));
      iVar6 = param_3[3];
      uVar2 = param_3[2];
      *pfVar4 = fVar8;
      fVar9 = fVar9 + *(float *)(uVar3 * 4 + iVar6);
      uVar3 = uVar7;
    } while (uVar7 < uVar2);
    if ((0.0 <= fVar9) && (uVar2 != 0)) {
      if (uVar2 < 9) {
        uVar3 = 0;
      }
      else {
        uVar7 = 0;
        uVar3 = (uVar2 - 9 & 0xfffffff8) + 8;
        iVar5 = iVar6 + 0x30;
        do {
          uVar7 = uVar7 + 8;
          HintPreloadData(iVar5);
          *(float *)(iVar5 + -0x30) = *(float *)(iVar5 + -0x30) / fVar9;
          *(float *)(iVar5 + -0x2c) = *(float *)(iVar5 + -0x2c) / fVar9;
          *(float *)(iVar5 + -0x28) = *(float *)(iVar5 + -0x28) / fVar9;
          *(float *)(iVar5 + -0x24) = *(float *)(iVar5 + -0x24) / fVar9;
          *(float *)(iVar5 + -0x20) = *(float *)(iVar5 + -0x20) / fVar9;
          *(float *)(iVar5 + -0x1c) = *(float *)(iVar5 + -0x1c) / fVar9;
          *(float *)(iVar5 + -0x18) = *(float *)(iVar5 + -0x18) / fVar9;
          *(float *)(iVar5 + -0x14) = *(float *)(iVar5 + -0x14) / fVar9;
          iVar5 = iVar5 + 0x20;
        } while (uVar7 != uVar3);
      }
      pfVar4 = (float *)((float *)(iVar6 + uVar3 * 4));
      do {
        uVar3 = uVar3 + 1;
        *pfVar4 = *pfVar4 / fVar9;
        pfVar4 = (float *)(pfVar4 + 1);
      } while (uVar3 < uVar2);
    }
  }
  return;
}

