
void FUN_000511d8(undefined4 param_1,int *param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  void *__dest;
  int iVar2;
  void *__dest_00;
  int iVar3;
  void *__src;
  int iVar4;
  uint __n;
  size_t __n_00;
  undefined1 *puVar5;
  longlong lVar6;
  
  if (param_2[1] - *param_2 == 0) {
    return;
  }
  __dest = (void *)(operator_new(param_2[1] - *param_2));
  __src = (void *)((void *)*param_2);
  __n = param_2[1] - (int)__src;
  if (__n == 0) goto LAB_00051206;
  memmove(__dest,__src,__n);
  if ((int)__n < 1) {
    if (__n != 0) goto LAB_00051260;
    __dest_00 = (void *)((void *)0x0);
    __n_00 = 0;
LAB_00051284:
    memmove(__dest_00,__src,__n_00);
    if (0 < (int)__n_00) {
      iVar2 = 0;
      do {
        lVar6 = __aeabi_idivmod(iVar2,param_4);
        iVar3 = (int)((ulonglong)lVar6 >> 0x20);
        iVar4 = __aeabi_idiv(iVar2,param_4);
        iVar2 = iVar2 + 1;
        *(undefined1 *)((int)__src + param_4 * iVar4 + iVar3) =
             *(undefined1 *)((int)__dest_00 + ((param_4 + param_4 * iVar4) - iVar3) + -1);
        __src = (void *)((void *)*param_2);
      } while (iVar2 < param_2[1] - (int)__src);
      operator_delete(__dest_00);
      goto LAB_00051206;
    }
  }
  else {
    puVar5 = (undefined1 *)((undefined1 *)((int)__dest + -1));
    iVar2 = 0;
    do {
      lVar6 = __aeabi_idivmod(iVar2,param_3);
      puVar5 = (undefined1 *)(puVar5 + 1);
      uVar1 = *puVar5;
      iVar4 = iVar2 + 1;
      iVar2 = __aeabi_idiv(iVar2,param_3);
      *(undefined1 *)((int)__src + iVar2 + param_4 * (int)((ulonglong)lVar6 >> 0x20)) = uVar1;
      __src = (void *)((void *)*param_2);
      __n = param_2[1] - (int)__src;
      iVar2 = iVar4;
    } while (iVar4 < (int)__n);
    if (__n == 0) goto LAB_00051206;
LAB_00051260:
    __dest_00 = (void *)(operator_new(__n));
    __src = (void *)((void *)*param_2);
    __n_00 = param_2[1] - (int)__src;
    if (__n_00 != 0) goto LAB_00051284;
    if (__dest_00 == (void *)0x0) goto LAB_00051206;
  }
  operator_delete(__dest_00);
LAB_00051206:
  if (__dest == (void *)0x0) {
    return;
  }
  operator_delete(__dest);
  return;
}

