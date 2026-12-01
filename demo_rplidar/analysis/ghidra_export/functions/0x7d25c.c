
/* WARNING: Removing unreachable block (ram,0x0007d514) */

void FUN_0007d25c(int param_1,int param_2,uint param_3,float *param_4)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  pthread_mutex_t *__mutex;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  longlong lVar8;
  int in_stack_00000000;
  double local_b0;
  double local_a8;
  undefined4 local_a0;
  undefined4 uStack_9c;
  double adStack_90 [6];
  float *local_60;
  float *local_5c;
  float local_58 [6];
  double local_40;
  
  puVar1 = (undefined1 *)(FUN_000ee444());
  if (puVar1 != (undefined1 *)0x0) {
    puVar1 = (undefined1 *)(FUN_000ee444());
    FUN_000ee8a0((int)((int)puVar1),(undefined4)(param_2),(uint)(param_3),(int *)((int *)param_4),(int)(in_stack_00000000));
  }
  if (param_2 == 2) {
    __mutex = (pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x1154));
    local_60 = (float *)((float *)(param_1 + 0x1148));
    local_5c = (float *)(local_60);
    FUN_000294b0((pthread_mutex_t *)(__mutex));
    *(float *)(param_1 + 0x113c) = param_4[3];
    *(float *)(param_1 + 0x1140) = param_4[4];
    *(float *)(param_1 + 0x1144) = param_4[5];
    *local_5c = param_4[6];
    *(float *)(param_1 + 0x114c) = param_4[7];
    *(float *)(param_1 + 0x1150) = param_4[8];
    pthread_mutex_unlock(__mutex);
    FUN_000294b0((pthread_mutex_t *)(__mutex));
    fVar7 = *(float *)(param_1 + 0x114c);
    fVar5 = *(float *)(param_1 + 0x1150);
    fVar6 = *local_5c;
    pthread_mutex_unlock(__mutex);
    FUN_0006bb3c(fVar6,fVar7,fVar5,(int)(param_1));
    fVar5 = FUN_00029504(fVar5,1.5707964);
    local_b0 = (double)fVar7;
    local_a8 = (double)-fVar6;
    local_40 = (double)fVar5;
    local_a0 = 0;
    uStack_9c = 0;
    local_58[0] = 0.0;
    local_58[1] = 0.0;
    local_58[2] = 0.0;
    local_58[3] = 0.0;
    local_58[4] = 0.0;
    local_58[5] = 1.875;
    FUN_000357c8((double *)(adStack_90),(double *)((double *)local_58));
    DataMemoryBarrier(0x1b);
    if ((-1 < (int)((uint)DAT_0048f074 << 0x1f)) &&
       (iVar3 = __cxa_guard_acquire(&DAT_0048f074), iVar3 != 0)) {
      FUN_001fc1c4((undefined4 *)((undefined4 *)&DAT_0048f080));
      __cxa_guard_release(&DAT_0048f074);
      __aeabi_atexit(&DAT_0048f080,&DAT_001fc201,&DAT_004687e8);
    }
    FUN_001fc204((undefined4 *)((undefined4 *)&DAT_0048f080),(undefined4 *)((undefined4 *)&local_b0));
    if (*(char *)(param_1 + 0x1e19) != '\0') {
      FUN_00063c1c((int)(param_1));
    }
  }
  else if (param_2 == 3) {
    FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x11b8)));
    *(float *)(param_1 + 0x11a4) = *param_4;
    *(float *)(param_1 + 0x11a8) = param_4[1];
    lVar8 = FUN_0004be44();
    *(longlong *)(param_1 + 0x11b0) = lVar8;
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x11b8));
  }
  else if (param_2 == 0xb) {
    local_58[0] = *param_4;
    if ((local_58[0] != *(float *)(param_1 + 0x1cb0)) &&
       (*(float *)(param_1 + 0x1cb0) = local_58[0], *(int *)(param_1 + 0x1cbc) != 0)) {
      (**(code **)(param_1 + 0x1cc0))(param_1 + 0x1cb4,local_58);
    }
  }
  else if (param_2 == 0xc) {
    puVar2 = (undefined1 *)(FUN_000298bc());
    if (*(int *)(puVar2 + 4) == 3) {
      *(float *)(param_1 + 0x1130) = *param_4;
      *(float *)(param_1 + 0x1134) = param_4[1];
      *(float *)(param_1 + 0x1138) = param_4[2];
      fVar5 = param_4[3];
      *(undefined1 *)(param_1 + 0x112c) = 1;
      *(bool *)(param_1 + 0x112d) = fVar5 != 0.0;
      FUN_0006e970((int)(param_1));
    }
  }
  else if (param_2 == 0x13) {
    DataMemoryBarrier(0x1b);
    uVar4 = DAT_00474f14 & 1;
    if (((DAT_00474f14 & 1) == 0) && (iVar3 = __cxa_guard_acquire(&DAT_00474f14), iVar3 != 0)) {
      DAT_00474f68 = 0;
      DAT_00474f6c = 0;
      (*(uint *)&DAT_00474f18) = uVar4;
      DAT_00474f1c = uVar4;
      DAT_00474f20 = uVar4;
      DAT_00474f24 = uVar4;
      DAT_00474f28 = uVar4;
      DAT_00474f2c = uVar4;
      DAT_00474f30 = uVar4;
      DAT_00474f34 = uVar4;
      DAT_00474f38 = uVar4;
      DAT_00474f3c = uVar4;
      DAT_00474f40 = uVar4;
      DAT_00474f44 = uVar4;
      DAT_00474f48 = uVar4;
      DAT_00474f4c = uVar4;
      DAT_00474f50 = uVar4;
      DAT_00474f5c = uVar4;
      DAT_00474f70 = uVar4;
      DAT_00474f74 = uVar4;
      DAT_00474f78 = uVar4;
      DAT_00474f7c = uVar4;
      DAT_00474f80 = uVar4;
      DAT_00474f84 = uVar4;
      __cxa_guard_release(&DAT_00474f14);
      __aeabi_atexit(&DAT_00474f18,FUN_00026a6c + 1,&DAT_004687e8);
    }
    FUN_00145bac((undefined4)(*param_4),(undefined4)(param_4[1]),(undefined4)(param_4[2]),(undefined4)(param_4[3]),(int *)((int *)&DAT_00474f18));
  }
  else if (param_2 == 0x15) {
    FUN_001509bc((int *)((int *)param_4));
    FUN_0004c300((undefined4 *)((undefined4 *)(param_1 + 0x1f30)));
  }
  else if (param_2 == 0x1a) {
    FUN_001f42b4(*param_4,param_4[1],param_4[2],param_4[3]);
  }
  return;
}

