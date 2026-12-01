
void sys_queue_push_tail(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 8);
  iVar3 = *(int *)(param_1 + 0xc);
  if (iVar4 != iVar3) {
    iVar1 = *(int *)(param_1 + 4);
    iVar2 = *(int *)(param_1 + 0x10);
    *(undefined4 *)(iVar2 + iVar1 * 4) = param_2;
    FUN_00026f44(iVar1 + 1,iVar3,iVar2,iVar3,param_4);
    *(int *)(param_1 + 8) = iVar4 + 1;
    *(undefined4 *)(param_1 + 4) = extraout_r1;
  }
  return;
}

