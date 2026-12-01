
void FUN_000f7db0(int *param_1,int param_2)

{
  ssize_t sVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float local_30;
  float local_2c [2];
  float local_24;
  
  if (*(code **)(*param_1 + 0xc) == FUN_000f4da4 + 1) {
    iVar2 = 0;
    do {
      sVar1 = read(param_1[1],(void *)((int)local_2c + iVar2 + 8),4 - iVar2);
      iVar2 = iVar2 + sVar1;
      if (sVar1 < 1) {
        *(undefined1 *)(param_1 + 2) = 0;
        break;
      }
    } while (iVar2 < 4);
  }
  else {
    (**(code **)(*param_1 + 0xc))(param_1,&local_24);
  }
  if (local_24 < 0.0) {
    fVar4 = -local_24;
  }
  else {
    fVar4 = local_24;
  }
  if (fVar4 < 1e-08) {
    local_30 = 1.0;
  }
  else {
    sincosf(local_24,local_2c,&local_30);
    local_24 = local_2c[0];
  }
  iVar2 = param_2 + 8;
  *(float *)(param_2 + 8) = local_30;
  *(float *)(param_2 + 0x10) = local_24;
  *(float *)(param_2 + 0xc) = -local_24;
  *(float *)(param_2 + 0x14) = local_30;
  do {
    if (*(code **)(*param_1 + 0xc) == FUN_000f4da4 + 1) {
      iVar3 = 0;
      do {
        sVar1 = read(param_1[1],(void *)(param_2 + iVar3),4 - iVar3);
        iVar3 = iVar3 + sVar1;
        if (sVar1 < 1) {
          *(undefined1 *)(param_1 + 2) = 0;
          break;
        }
      } while (iVar3 < 4);
    }
    else {
      (**(code **)(*param_1 + 0xc))(param_1,param_2);
    }
    param_2 = param_2 + 4;
    if (iVar2 == param_2) {
      return;
    }
  } while( true );
}

