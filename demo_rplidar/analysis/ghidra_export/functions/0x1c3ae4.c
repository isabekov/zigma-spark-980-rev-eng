
undefined4 FUN_001c3ae4(int param_1)

{
  int *piVar1;
  
  if (*(double *)(param_1 + 0x38) != 0.0) {
    return SUB84(*(double *)(param_1 + 0x38),0);
  }
  std____ostream_insert_char_std__char_traits_char
            ((ostream *)&std__cout,"Warning: Room Area hasn\'t been set for this room.",0x31);
  piVar1 = (int *)(*(int **)(fdatasync + *(int *)(std__cout + -0xc)));
  if (piVar1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    std____throw_bad_cast();
  }
  if ((char)piVar1[7] == '\0') {
    std__ctype_char____M_widen_init();
    if (*(code **)(*piVar1 + 0x18) != (code *)&LAB_000260ac_1) {
      (**(code **)(*piVar1 + 0x18))(piVar1,10);
    }
  }
  std__ostream__put('0');
  std__ostream__flush();
  return 0;
}

