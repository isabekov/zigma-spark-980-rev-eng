
void FUN_001122d8(int *param_1,undefined1 *param_2)

{
  uint uVar1;
  void *__dest;
  size_t __n;
  int iVar2;
  uint uVar3;
  void *__src;
  
  uVar1 = param_1[1] - *param_1;
  if (uVar1 == 0xffffffff) {
                    /* WARNING: Subroutine does not return */
    std____throw_length_error("vector::_M_emplace_back_aux");
  }
  uVar3 = 1;
  if ((uVar1 != 0) && (uVar3 = uVar1 * 2, CARRY4(uVar1,uVar1))) {
    uVar3 = 0xffffffff;
  }
  __dest = (void *)(operator_new(uVar3));
  __src = (void *)((void *)*param_1);
  __n = param_1[1] - (int)__src;
  if ((int)__dest + __n != 0) {
    *(undefined1 *)((int)__dest + __n) = *param_2;
  }
  if (__n == 0) {
    iVar2 = (int)__dest + 1;
    if (__src == (void *)0x0) goto LAB_0011231a;
  }
  else {
    memmove(__dest,__src,__n);
    iVar2 = __n + 1 + (int)__dest;
  }
  operator_delete(__src);
LAB_0011231a:
  *param_1 = (int)__dest;
  param_1[2] = uVar3 + (int)__dest;
  param_1[1] = iVar2;
  return;
}

