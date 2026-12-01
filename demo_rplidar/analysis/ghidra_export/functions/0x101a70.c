
void FUN_00101a70(void *param_1,void *param_2)

{
  int iVar1;
  void *__src;
  void *pvVar2;
  size_t __n;
  int iVar3;
  bool bVar4;
  undefined1 auStack_454 [1072];
  
  if (param_1 == param_2) {
    return;
  }
  __src = (void *)((void *)((int)param_1 + 0x42c));
  if (param_2 != __src) {
    __n = 0x42c;
    pvVar2 = (void *)((void *)((int)param_1 + 0x858));
    do {
      iVar1 = *(int *)((int)__src + 0x3ac);
      HintPreloadData((int)pvVar2 + 0x1030);
      iVar3 = *(int *)((int)param_1 + 0x3ac);
      if (((iVar1 < 0) || ((-1 < iVar3 && (iVar3 <= iVar1)))) &&
         ((iVar1 != iVar3 || (*(int *)((int)param_1 + 0x3b0) <= *(int *)((int)__src + 0x3b0))))) {
        FUN_001019e0((void *)(__src));
      }
      else {
        memcpy(auStack_454,__src,0x42c);
        if (((int)__n >> 2) * -0x57403d5d != 0) {
          memmove((void *)((0x42c - __n) + (int)__src),param_1,__n);
        }
        memcpy(param_1,auStack_454,0x42c);
      }
      __src = (void *)((void *)((int)__src + 0x42c));
      __n = __n + 0x42c;
      bVar4 = param_2 != pvVar2;
      pvVar2 = (void *)((void *)((int)pvVar2 + 0x42c));
    } while (bVar4);
  }
  return;
}

