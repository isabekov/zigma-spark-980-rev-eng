
/* WARNING: Removing unreachable block (ram,0x0006b4de) */

void CommVSLAM_vf10(int param_1,int *param_2,undefined1 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint in_fpscr;
  float fVar4;
  float fVar5;
  float fVar6;
  longlong lVar7;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xf18));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  lVar7 = FUN_0004be44();
  *(longlong *)(param_1 + 0x2608) = lVar7;
  FUN_0002dc6c((int *)((int *)(param_1 + 0xe20)),(int *)(param_2));
  FUN_0002dc6c((int *)((int *)(param_1 + 0xe2c)),(int *)(param_2 + 3));
  FUN_0002dc6c((int *)((int *)(param_1 + 0xe38)),(int *)(param_2 + 6));
  iVar1 = param_2[0xd];
  *(float *)(param_1 + 0xe44) = BITCAST(float, param_2[9]);
  *(float *)(param_1 + 0xe48) = BITCAST(float, param_2[10]);
  fVar4 = BITCAST(float, param_2[0xb]);
  *(float *)(param_1 + 0xe4c) = fVar4;
  fVar5 = BITCAST(float, param_2[0xc]);
  *(float *)(param_1 + 0xe50) = fVar5;
  *(int *)(param_1 + 0xe54) = iVar1;
  iVar1 = param_2[0x10];
  iVar3 = param_2[0xf];
  iVar2 = param_2[0xe];
  *(int *)(param_1 + 0xe58) = iVar2;
  *(int *)(param_1 + 0xe5c) = iVar3;
  *(int *)(param_1 + 0xe60) = iVar1;
  if (*(char *)(param_1 + 0x112c) == '\0') {
    fVar5 = -1.0;
    fVar4 = -1.0;
  }
  else {
    fVar6 = BITCAST(float, VCVT_S32_TO_F32(iVar2,(byte)(in_fpscr >> 0x16) & 3));
    fVar4 = *(float *)(param_1 + 0x1130) / 0.05 + fVar4;
    fVar5 = (fVar6 - *(float *)(param_1 + 0x1134) / 0.05) - fVar5;
  }
  *(float *)(param_1 + 0xe48) = fVar5;
  *(float *)(param_1 + 0xe44) = fVar4;
  *(undefined1 *)(param_1 + 0xe65) = param_3;
  *(undefined1 *)(param_1 + 0xe64) = 1;
  *(undefined1 *)(param_1 + 0x1f19) = 1;
  *(undefined1 *)(param_1 + 0x1f70) = 1;
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xf18));
  return;
}

