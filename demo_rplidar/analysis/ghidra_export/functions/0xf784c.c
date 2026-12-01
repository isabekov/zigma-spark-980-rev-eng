
undefined4 *
FUN_000f784c(undefined4 param_1,undefined4 param_2,undefined4 *param_3,void *param_4,int param_5,
            undefined2 param_6,undefined1 param_7)

{
  void *__dest;
  uint __n;
  
  __n = param_5 * 4;
  *param_3 = &PTR_EvadeVFHData_vf00_1_00462158;
  param_3[1] = 0;
  param_3[2] = 0;
  param_3[3] = 0;
  if (__n == 0) {
    __dest = (void *)((void *)0x0);
  }
  else {
    if (0x3fffffff < (uint)((int)__n >> 2)) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    __dest = (void *)(operator_new(__n));
  }
  param_3[1] = __dest;
  param_3[3] = (void *)((int)__dest + __n);
  if ((int)__n >> 2 != 0) {
    memcpy(__dest,param_4,__n);
  }
  *(undefined1 *)((int)param_3 + 0x1a) = param_7;
  param_3[2] = (void *)((int)__dest + __n);
  *(undefined2 *)(param_3 + 6) = param_6;
  param_3[4] = param_1;
  param_3[5] = param_2;
  *(undefined1 *)((int)param_3 + 0x1b) = 0;
  param_3[7] = 0;
  param_3[8] = 0;
  param_3[9] = 0;
  param_3[10] = 0;
  param_3[0xb] = 0;
  param_3[0xc] = 0;
  return (undefined4 *)(param_3);
}

