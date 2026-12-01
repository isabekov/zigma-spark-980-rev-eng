
void FUN_0019ffc0(int *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  float __y;
  float fVar4;
  undefined2 local_50;
  undefined2 local_4e;
  undefined2 local_4c;
  undefined2 local_4a;
  undefined2 local_48;
  undefined2 local_46;
  int local_44;
  int local_40;
  int local_3c;
  undefined4 local_38;
  float afStack_34 [2];
  
  local_3c = (param_2[1] - *param_2 >> 2) * -0x49249249;
  (**(code **)(*param_1 + 0xc))(param_1,&local_3c);
  if ((param_2[1] - *param_2 >> 2) * -0x49249249 != 0) {
    iVar3 = 0;
    uVar2 = 0;
    do {
      iVar1 = (**(code **)*param_1)(param_1);
      if (iVar1 == 0) break;
      local_4e = *(undefined2 *)(*param_2 + iVar3);
      iVar1 = *param_2 + iVar3;
      (**(code **)(*param_1 + 0x10))(param_1,&local_4e);
      local_4c = *(undefined2 *)(iVar1 + 2);
      (**(code **)(*param_1 + 0x10))(param_1,&local_4c);
      __y = *(float *)(iVar1 + 0x14);
      fVar4 = __y;
      if (__y < 0.0) {
        fVar4 = -__y;
      }
      if (fVar4 < 1e-06) {
        if (*(float *)(iVar1 + 0xc) < 0.0) {
          __y = 3.1415927 - __y;
        }
      }
      else {
        __y = atan2f(__y,*(float *)(iVar1 + 0xc));
      }
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 + 0x1c;
      afStack_34[0] = __y;
      (**(code **)(*param_1 + 0xc))(param_1,afStack_34);
      local_38 = *(undefined4 *)(iVar1 + 4);
      (**(code **)(*param_1 + 0xc))(param_1,&local_38);
      local_38 = *(undefined4 *)(iVar1 + 8);
      (**(code **)(*param_1 + 0xc))(param_1,&local_38);
    } while (uVar2 < (uint)((param_2[1] - *param_2 >> 2) * -0x49249249));
  }
  local_40 = (param_2[4] - param_2[3] >> 1) * -0x55555555;
  (**(code **)(*param_1 + 0xc))(param_1,&local_40);
  if ((param_2[4] - param_2[3] >> 1) * -0x55555555 != 0) {
    iVar3 = 0;
    uVar2 = 0;
    do {
      uVar2 = uVar2 + 1;
      iVar1 = (**(code **)*param_1)(param_1);
      if (iVar1 == 0) break;
      local_4a = *(undefined2 *)(param_2[3] + iVar3);
      iVar1 = param_2[3] + iVar3;
      iVar3 = iVar3 + 6;
      (**(code **)(*param_1 + 0x10))(param_1,&local_4a);
      local_48 = *(undefined2 *)(iVar1 + 2);
      (**(code **)(*param_1 + 0x10))(param_1,&local_48);
      local_46 = *(undefined2 *)(iVar1 + 4);
      (**(code **)(*param_1 + 0x10))(param_1,&local_46);
    } while (uVar2 < (uint)((param_2[4] - param_2[3] >> 1) * -0x55555555));
  }
  local_50 = (undefined2)param_2[6];
  (**(code **)(*param_1 + 0x10))(param_1,&local_50);
  local_44 = param_2[7];
  (**(code **)(*param_1 + 0xc))(param_1,&local_44);
  return;
}

