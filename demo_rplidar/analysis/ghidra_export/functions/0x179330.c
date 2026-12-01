
void FUN_00179330(int param_1,int *param_2)

{
  int iVar1;
  void *pvVar2;
  size_t sVar3;
  int iVar4;
  void *pvVar5;
  int iVar6;
  uint __n;
  void *__src;
  uint in_fpscr;
  float fVar7;
  undefined4 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_38;
  undefined4 local_34;
  float local_30;
  undefined4 local_2c;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 4));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  FUN_0002dc6c((int *)((int *)(param_1 + 0x1c)),(int *)(param_2));
  if ((int *)(param_1 + 0x28) != param_2 + 3) {
    __src = (void *)((void *)param_2[3]);
    iVar1 = param_2[4];
    pvVar2 = (void *)(*(void **)(param_1 + 0x28));
    __n = iVar1 - (int)__src;
    if ((uint)(*(int *)(param_1 + 0x30) - (int)pvVar2) < __n) {
      pvVar5 = (void *)(operator_new(__n));
      if (__n == 0) {
        pvVar2 = (void *)(*(void **)(param_1 + 0x28));
      }
      else {
        memmove(pvVar5,__src,__n);
        pvVar2 = (void *)(*(void **)(param_1 + 0x28));
      }
      if (pvVar2 != (void *)0x0) {
        operator_delete(pvVar2);
      }
      pvVar2 = (void *)((void *)((int)pvVar5 + __n));
      *(void **)(param_1 + 0x28) = (void *)(pvVar5);
      *(void **)(param_1 + 0x30) = (void *)(pvVar2);
    }
    else {
      pvVar5 = (void *)(*(void **)(param_1 + 0x2c));
      sVar3 = (int)pvVar5 - (int)pvVar2;
      if (sVar3 < __n) {
        iVar4 = 0;
        if (sVar3 != 0) {
          memmove(pvVar2,__src,sVar3);
          pvVar2 = (void *)(*(void **)(param_1 + 0x28));
          pvVar5 = (void *)(*(void **)(param_1 + 0x2c));
          __src = (void *)((void *)param_2[3]);
          iVar1 = param_2[4];
          iVar4 = (int)pvVar5 - (int)pvVar2;
        }
        sVar3 = iVar1 - (iVar4 + (int)__src);
        if (sVar3 == 0) {
          pvVar2 = (void *)((void *)((int)pvVar2 + __n));
        }
        else {
          memmove(pvVar5,(void *)(iVar4 + (int)__src),sVar3);
          pvVar2 = (void *)((void *)(*(int *)(param_1 + 0x28) + __n));
        }
      }
      else if (__n != 0) {
        memmove(pvVar2,__src,__n);
        pvVar2 = (void *)((void *)(*(int *)(param_1 + 0x28) + __n));
      }
    }
    *(void **)(param_1 + 0x2c) = (void *)(pvVar2);
  }
  FUN_0002dc6c((int *)((int *)(param_1 + 0x34)),(int *)(param_2 + 6));
  iVar1 = param_2[0xd];
  *(int *)(param_1 + 0x40) = param_2[9];
  *(int *)(param_1 + 0x44) = param_2[10];
  fVar11 = BITCAST(float, param_2[0xb]);
  local_30 = BITCAST(float, VCVT_S32_TO_F32(iVar1 + -1,(byte)(in_fpscr >> 0x16) & 3));
  *(float *)(param_1 + 0x48) = fVar11;
  fVar7 = BITCAST(float, param_2[0xc]);
  *(int *)(param_1 + 0x50) = iVar1;
  iVar6 = param_2[0xe];
  *(float *)(param_1 + 0x4c) = fVar7;
  iVar1 = param_2[0xf];
  iVar4 = param_2[0x10];
  fVar10 = BITCAST(float, VCVT_S32_TO_F32(iVar6,(byte)(in_fpscr >> 0x16) & 3));
  *(int *)(param_1 + 0x54) = iVar6;
  uVar8 = VCVT_S32_TO_F32(iVar6 + -1,(byte)(in_fpscr >> 0x16) & 3);
  fVar10 = fVar10 - fVar7;
  *(int *)(param_1 + 0x58) = iVar1;
  *(int *)(param_1 + 0x5c) = iVar4;
  *(float *)(param_1 + 0x80) = fVar11;
  *(float *)(param_1 + 0x84) = fVar10;
  *(float *)(param_1 + 0x94) = fVar10;
  *(float *)(param_1 + 0x90) = fVar11;
  *(undefined4 *)(param_1 + 0x74) = uVar8;
  *(undefined4 *)(param_1 + 0x7c) = uVar8;
  *(float *)(param_1 + 0x68) = local_30;
  *(float *)(param_1 + 0x78) = local_30;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  local_38 = 0.0;
  local_34 = 0;
  local_2c = 0;
  fVar7 = FUN_00178a00((float *)(&local_38),(float *)(&local_30));
  local_38 = *(float *)(param_1 + 0x60);
  local_34 = *(undefined4 *)(param_1 + 100);
  local_2c = *(undefined4 *)(param_1 + 0x74);
  *(float *)(param_1 + 0x98) = fVar7;
  local_30 = local_38;
  fVar7 = FUN_00178a00((float *)(&local_38),(float *)(&local_30));
  *(float *)(param_1 + 0x9c) = fVar7;
  fVar9 = fVar11 - *(float *)(param_1 + 0xb0);
  fVar7 = fVar10 - *(float *)(param_1 + 0xb4);
  if ((0.1 <= ABS(fVar9)) || (0.1 <= ABS(fVar7))) {
    *(float *)(param_1 + 0xbc) = fVar9;
    *(float *)(param_1 + 0xc0) = fVar7;
    *(float *)(param_1 + 0xb0) = fVar11;
    *(float *)(param_1 + 0xb4) = fVar10;
    *(undefined1 *)(param_1 + 0xb8) = 1;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 4));
  return;
}

