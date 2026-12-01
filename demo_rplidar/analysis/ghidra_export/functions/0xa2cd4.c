
void FUN_000a2cd4(int param_1)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  code *pcVar6;
  int local_28;
  int iStack_24;
  code *local_20;
  code *local_1c;
  
  piVar1 = (int *)((*(int **)&DAT_0048f6a8));
  local_20 = (undefined1 *)((code *)0x0);
  pcVar5 = (undefined1 *)((code *)0x0);
  if (param_1 != 0) {
    local_1c = (undefined1 *)(FUN_000a28d8 + 1);
    pcVar5 = (undefined1 *)(FUN_000a28dc + 1);
    local_20 = (undefined1 *)(FUN_000a28dc + 1);
    local_28 = param_1;
  }
  pcVar2 = (undefined1 *)(local_20);
  if ((*(int **)&DAT_0048f6a8) == (*(int **)&DAT_0048f6ac)) {
    FUN_000a2b80((int *)(&DAT_0048f6a4),(undefined4 *)(&local_28));
    pcVar5 = (undefined1 *)(local_20);
  }
  else {
    if ((*(int **)&DAT_0048f6a8) != (int *)0x0) {
      (*(int **)&DAT_0048f6a8)[2] = 0;
      pcVar6 = (undefined1 *)((code *)piVar1[3]);
      iVar3 = *piVar1;
      iVar4 = piVar1[1];
      *piVar1 = local_28;
      piVar1[1] = iStack_24;
      local_20 = (undefined1 *)((code *)0x0);
      piVar1[2] = (int)pcVar2;
      pcVar5 = (undefined1 *)((code *)0x0);
      piVar1[3] = (int)local_1c;
      local_28 = iVar3;
      iStack_24 = iVar4;
      local_1c = (undefined1 *)(pcVar6);
    }
    (*(int **)&DAT_0048f6a8) = (int *)((*(int **)&DAT_0048f6a8) + 4);
  }
  if (pcVar5 != (code *)0x0) {
    (*pcVar5)(&local_28,&local_28,3);
  }
  return;
}

