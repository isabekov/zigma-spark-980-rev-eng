
uint MotionData_vf02(int param_1,int *param_2)

{
  ssize_t sVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  float __y;
  float fVar6;
  undefined4 local_30;
  float local_2c [2];
  
  __y = *(float *)(param_1 + 0x14);
  if (__y < 0.0) {
    fVar6 = -__y;
  }
  else {
    fVar6 = __y;
  }
  if (1e-06 <= fVar6) {
    __y = atan2f(__y,*(float *)(param_1 + 0xc));
  }
  else if (*(float *)(param_1 + 0xc) < 0.0) {
    __y = 3.1415927 - __y;
  }
  local_2c[0] = __y;
  if (*(code **)(*param_2 + 0xc) == FUN_000f4ccc + 1) {
    iVar3 = 0;
    do {
      sVar1 = write(param_2[1],(void *)((int)local_2c + iVar3),4 - iVar3);
      iVar3 = iVar3 + sVar1;
      if (sVar1 < 0) {
        *(undefined1 *)(param_2 + 2) = 0;
        break;
      }
    } while (iVar3 < 4);
  }
  else {
    (**(code **)(*param_2 + 0xc))(param_2,local_2c);
  }
  puVar4 = (undefined4 *)((undefined4 *)(param_1 + 4));
  do {
    puVar5 = (undefined4 *)(puVar4 + 1);
    local_30 = *puVar4;
    if (*(code **)(*param_2 + 0xc) == FUN_000f4ccc + 1) {
      iVar3 = 0;
      do {
        sVar1 = write(param_2[1],(void *)((int)local_2c + iVar3 + -4),4 - iVar3);
        iVar3 = iVar3 + sVar1;
        if (sVar1 < 0) {
          *(undefined1 *)(param_2 + 2) = 0;
          break;
        }
      } while (iVar3 < 4);
    }
    else {
      (**(code **)(*param_2 + 0xc))(param_2,&local_30);
    }
    puVar4 = (undefined4 *)(puVar5);
    if ((undefined4 *)(param_1 + 0xc) == puVar5) {
      if (*(code **)*param_2 == (code *)&LAB_000f4148_1) {
        return (uint)*(byte *)(param_2 + 2);
      }
      uVar2 = (**(code **)*param_2)(param_2);
      return uVar2;
    }
  } while( true );
}

