
uint RobotCmd_vf03(int param_1,int *param_2)

{
  ssize_t sVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 local_1c;
  
  if (*(code **)(*param_2 + 0xc) == FUN_000f4da4 + 1) {
    iVar4 = 0;
    do {
      sVar1 = read(param_2[1],(void *)((int)&local_1c + iVar4),4 - iVar4);
      iVar4 = iVar4 + sVar1;
      if (sVar1 < 1) {
        *(undefined1 *)(param_2 + 2) = 0;
        break;
      }
    } while (iVar4 < 4);
  }
  else {
    (**(code **)(*param_2 + 0xc))(param_2,&local_1c);
  }
  puVar3 = (undefined4 *)((undefined4 *)*param_2);
  *(undefined4 *)(param_1 + 4) = local_1c;
  if ((code *)*puVar3 == (code *)&LAB_000f4144_1) {
    return (uint)*(byte *)(param_2 + 2);
  }
  uVar2 = (*(code *)*puVar3)(param_2);
  return uVar2;
}

