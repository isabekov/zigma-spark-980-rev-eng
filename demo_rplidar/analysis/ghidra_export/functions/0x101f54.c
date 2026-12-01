
void FUN_00101f54(int *param_1,int *param_2)

{
  int *__src;
  int iVar1;
  int *__src_00;
  int *piVar2;
  size_t __n;
  bool bVar3;
  undefined1 auStack_1a4 [384];
  
  if ((param_1 == param_2) || (param_2 == param_1 + 0x5f)) {
    return;
  }
  __n = 0x17c;
  __src = (int *)(param_1);
  piVar2 = (int *)(param_1 + 0xbe);
  do {
    while( true ) {
      iVar1 = __src[0x5f];
      __src_00 = (int *)(__src + 0x5f);
      HintPreloadData(__src + 0x17c);
      if (*param_1 <= iVar1) break;
      memcpy(auStack_1a4,__src_00,0x17c);
      if (((int)__n >> 2) * -0x2b1da461 != 0) {
        memmove((void *)((0x17c - __n) + (int)__src_00),param_1,__n);
      }
      memcpy(param_1,auStack_1a4,0x17c);
      bVar3 = param_2 == piVar2;
      __n = __n + 0x17c;
      __src = (int *)(__src_00);
      piVar2 = (int *)(piVar2 + 0x5f);
      if (bVar3) {
        return;
      }
    }
    memcpy(auStack_1a4,__src_00,0x17c);
    if (iVar1 < *__src) {
      while( true ) {
        memcpy(__src + 0x5f,__src,0x17c);
        if (__src[-0x5f] <= iVar1) break;
        __src = (int *)(__src + -0x5f);
      }
    }
    else {
      __src = (int *)(__src_00);
    }
    memcpy(__src,auStack_1a4,0x17c);
    bVar3 = param_2 != piVar2;
    __n = __n + 0x17c;
    __src = (int *)(__src_00);
    piVar2 = (int *)(piVar2 + 0x5f);
  } while (bVar3);
  return;
}

