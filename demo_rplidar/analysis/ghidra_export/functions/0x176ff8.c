
/* WARNING: Removing unreachable block (ram,0x00177176) */

void FUN_00176ff8(int param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  float *pfVar6;
  uint in_fpscr;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x94));
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar3);
  }
  FUN_0002dc6c((int *)((int *)(param_1 + 0x4c)),(int *)(param_2));
  FUN_0002dc6c((int *)((int *)(param_1 + 0x58)),(int *)(param_2 + 3));
  FUN_0002dc6c((int *)((int *)(param_1 + 100)),(int *)(param_2 + 6));
  iVar3 = param_2[0xd];
  *(int *)(param_1 + 0x70) = param_2[9];
  fVar7 = ABS(*(float *)(param_1 + 0xe0));
  *(int *)(param_1 + 0x74) = param_2[10];
  fVar9 = BITCAST(float, param_2[0xb]);
  uVar1 = in_fpscr & 0xfffffff | (uint)(fVar7 == 1e-05) << 0x1e;
  uVar2 = uVar1 | (uint)(1e-05 <= fVar7) << 0x1d;
  *(float *)(param_1 + 0x78) = fVar9;
  fVar10 = BITCAST(float, param_2[0xc]);
  *(int *)(param_1 + 0x80) = iVar3;
  iVar5 = param_2[0xe];
  *(float *)(param_1 + 0x7c) = fVar10;
  iVar3 = param_2[0xf];
  *(int *)(param_1 + 0x84) = iVar5;
  iVar5 = param_2[0x10];
  *(int *)(param_1 + 0x88) = iVar3;
  fVar7 = BITCAST(float, VCVT_S32_TO_F32(*(undefined4 *)(param_1 + 0x84),(byte)(uVar2 >> 0x16) & 3));
  *(int *)(param_1 + 0x8c) = iVar5;
  fVar7 = fVar7 - fVar10;
  if (((bool)((byte)(uVar2 >> 0x1d) & 1) && !SUB41(uVar1 >> 0x1e,0)) ||
     (1e-05 < ABS(*(float *)(param_1 + 0xe4)))) {
    if ((0.05 < ABS(fVar9 - *(float *)(param_1 + 0xe0))) ||
       (0.05 < ABS(fVar7 - *(float *)(param_1 + 0xe4)))) {
      *(undefined1 *)(param_1 + 0xf0) = 1;
    }
    else if (*(char *)(param_1 + 0xf0) == '\0') goto LAB_0017709e;
    pfVar4 = (float *)(*(float **)(param_1 + 0x10));
    for (pfVar6 = (float *)(*(float **)(param_1 + 0xc)); pfVar4 != pfVar6; pfVar6 = (float *)(pfVar6 + 4)) {
      fVar10 = pfVar6[2];
      fVar8 = pfVar6[3];
      pfVar6[2] = fVar9;
      pfVar6[3] = fVar7;
      *pfVar6 = (*pfVar6 - fVar10) + (fVar9 - fVar10) + fVar10;
      pfVar6[1] = (fVar7 - fVar8) + (pfVar6[1] - fVar8) + fVar8;
    }
    pfVar4 = (float *)(*(float **)(param_1 + 0x1c));
    for (pfVar6 = (float *)(*(float **)(param_1 + 0x18)); pfVar6 != pfVar4; pfVar6 = (float *)(pfVar6 + 4)) {
      fVar10 = *(float *)(param_1 + 0xe0);
      pfVar6[1] = fVar7 + (pfVar6[1] - *(float *)(param_1 + 0xe4));
      *pfVar6 = (*pfVar6 - fVar10) + fVar9;
    }
    *(float *)(param_1 + 0xe0) = fVar9;
    *(undefined1 *)(param_1 + 0xf0) = 0;
    *(float *)(param_1 + 0xe4) = fVar7;
  }
  else {
LAB_0017709e:
    *(float *)(param_1 + 0xe0) = fVar9;
    *(float *)(param_1 + 0xe4) = fVar7;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x94));
  return;
}

