
undefined4 FUN_0018d9f8(void)

{
  int *piVar1;
  
  puts("ulog reconnect to reset adebug");
  std____ostream_insert_char_std__char_traits_char
            ((ostream *)&std__cout,"ulog reconnect to reset adebug",0x1e);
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
  FUN_000f2358((undefined4)(1));
  return 0;
}

