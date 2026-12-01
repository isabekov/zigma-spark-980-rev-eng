
void FUN_000686a8(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  
  memset((void *)(param_1 + 0x2610),0,0x8c);
  memset((void *)(param_1 + 0x26a0),0,0x80);
  iVar4 = *(int *)(param_1 + 0x2750);
  iVar3 = *(int *)(param_1 + 0x2754);
  bVar5 = iVar4 != iVar3;
  *(int *)(param_1 + 0x2724) = *(int *)(param_1 + 0x2720);
  *(undefined4 *)(param_1 + 0x2730) = *(undefined4 *)(param_1 + 0x272c);
  *(undefined4 *)(param_1 + 0x273c) = *(undefined4 *)(param_1 + 0x2738);
  iVar2 = *(int *)(param_1 + 0x2720);
  if (bVar5) {
    iVar2 = iVar4;
  }
  *(undefined4 *)(param_1 + 0x2748) = *(undefined4 *)(param_1 + 0x2744);
  while (bVar5) {
    puVar1 = (undefined4 *)((undefined4 *)(iVar2 + 8));
    iVar2 = iVar2 + 0x14;
    if ((void *)*puVar1 != (void *)0x0) {
      operator_delete((void *)*puVar1);
    }
    bVar5 = iVar3 != iVar2;
  }
  *(undefined4 *)(param_1 + 0x2760) = *(undefined4 *)(param_1 + 0x275c);
  *(int *)(param_1 + 0x2754) = iVar4;
  *(undefined4 *)(param_1 + 0x26d4) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x26d0) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x26cc) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x276c) = 0;
  **(undefined1 **)(param_1 + 0x2768) = 0;
  return;
}

