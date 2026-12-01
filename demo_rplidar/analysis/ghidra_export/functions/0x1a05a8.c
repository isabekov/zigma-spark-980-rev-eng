
void FUN_001a05a8(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint local_24 [2];
  
  (**(code **)(*param_1 + 0xc))(param_1,local_24);
  iVar1 = (**(code **)*param_1)(param_1);
  if (iVar1 != 0) {
    iVar1 = param_2[1] - *param_2 >> 2;
    uVar3 = iVar1 * -0x49249249;
    if (uVar3 < local_24[0]) {
      FUN_001a02a4((undefined4 *)(param_2),(uint)(local_24[0] + iVar1 * 0x49249249));
    }
    else if (local_24[0] < uVar3) {
      param_2[1] = *param_2 + local_24[0] * 0x1c;
    }
    if (local_24[0] != 0) {
      iVar1 = 0;
      uVar3 = 0;
      do {
        uVar3 = uVar3 + 1;
        iVar2 = (**(code **)*param_1)(param_1);
        if (iVar2 == 0) break;
        iVar2 = *param_2 + iVar1;
        iVar1 = iVar1 + 0x1c;
        (**(code **)(*param_1 + 0x10))(param_1,iVar2);
        (**(code **)(*param_1 + 0x10))(param_1,iVar2 + 2);
        FUN_000f7db0((int *)(param_1),(int)(iVar2 + 4));
      } while (uVar3 < local_24[0]);
    }
  }
  (**(code **)(*param_1 + 0xc))(param_1,local_24);
  iVar1 = (**(code **)*param_1)(param_1);
  if (iVar1 != 0) {
    iVar1 = param_2[4] - param_2[3] >> 1;
    uVar3 = iVar1 * -0x55555555;
    if (uVar3 < local_24[0]) {
      FUN_001a04c0((int *)(param_2 + 3),(uint)(local_24[0] + iVar1 * 0x55555555));
    }
    else if (local_24[0] < uVar3) {
      param_2[4] = param_2[3] + local_24[0] * 6;
    }
    if (local_24[0] != 0) {
      iVar1 = 0;
      uVar3 = 0;
      do {
        uVar3 = uVar3 + 1;
        iVar2 = (**(code **)*param_1)(param_1);
        if (iVar2 == 0) break;
        iVar2 = param_2[3] + iVar1;
        iVar1 = iVar1 + 6;
        (**(code **)(*param_1 + 0x10))(param_1,iVar2);
        (**(code **)(*param_1 + 0x10))(param_1,iVar2 + 2);
        (**(code **)(*param_1 + 0x10))(param_1,iVar2 + 4);
      } while (uVar3 < local_24[0]);
    }
  }
  (**(code **)(*param_1 + 0x10))(param_1,param_2 + 6);
  (**(code **)(*param_1 + 0xc))(param_1,param_2 + 7);
  return;
}

