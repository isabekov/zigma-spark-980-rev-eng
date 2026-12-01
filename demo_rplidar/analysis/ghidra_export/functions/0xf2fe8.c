
void FUN_000f2fe8(int param_1,undefined4 param_2,undefined1 *param_3)

{
  size_t sVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  char *__s;
  char local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  undefined1 local_29;
  
  (*(code *)param_3)(param_2,param_1 + 1,1);
  uVar2 = (uint)*(byte *)(param_1 + 1);
  if (uVar2 != 0) {
    iVar3 = 0;
    do {
      __s = (char *)(*(char **)(*(int *)(param_1 + 4) + iVar3 * 8));
      iVar4 = *(int *)(param_1 + 4) + iVar3 * 8;
      if (__s != (char *)0x0) {
        sVar1 = strlen(__s);
        local_2b = (undefined1)iVar3;
        local_2a = *(undefined1 *)(iVar4 + 4);
        local_2c = (char)sVar1 + '\x05';
        local_29 = *(undefined1 *)(iVar4 + 5);
        (*(code *)param_3)(param_2,&local_2c,4);
        (*(code *)param_3)(param_2,__s,(sVar1 & 0xff) + 1 & 0xff);
        uVar2 = (uint)*(byte *)(param_1 + 1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)uVar2);
  }
  return;
}

