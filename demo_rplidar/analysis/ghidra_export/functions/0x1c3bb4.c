
int FUN_001c3bb4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int *piVar2;
  
  if ((uint)(*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) >> 3 != 0) {
    return param_1 + 4;
  }
  std____ostream_insert_char_std__char_traits_char
            ((ostream *)&std__cout,"Warning: This room has no members.",0x22);
  piVar2 = (int *)(*(int **)(fdatasync + *(int *)(std__cout + -0xc)));
  if (piVar2 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    std____throw_bad_cast();
  }
  if ((char)piVar2[7] == '\0') {
    std__ctype_char____M_widen_init();
    pcVar1 = (undefined1 *)(*(code **)(*piVar2 + 0x18));
    if (pcVar1 != (code *)&LAB_000260ac_1) {
      (*pcVar1)(piVar2,10,pcVar1,&LAB_000260ac_1,param_4);
    }
  }
  std__ostream__put('0');
  std__ostream__flush();
  return param_1 + 4;
}

