
undefined4 PoseManual_vf03(int param_1)

{
  char cVar1;
  int *piVar2;
  
  prctl(0xf,"pose_manual",0,0,0);
  *(undefined1 *)(param_1 + 0x180) = 1;
  std____ostream_insert_char_std__char_traits_char
            ((ostream *)&std__cout,"hello pose manual...",0x14);
  piVar2 = (int *)(*(int **)(fdatasync + *(int *)(std__cout + -0xc)));
  if (piVar2 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    std____throw_bad_cast();
  }
  if ((char)piVar2[7] == '\0') {
    std__ctype_char____M_widen_init();
    if (*(code **)(*piVar2 + 0x18) != (code *)&LAB_000260ac_1) {
      (**(code **)(*piVar2 + 0x18))(piVar2,10);
    }
  }
  std__ostream__put('0');
  std__ostream__flush();
  cVar1 = *(char *)(param_1 + 4);
  while (cVar1 == '\0') {
    FUN_0004be64((int)(1000));
    cVar1 = *(char *)(param_1 + 4);
  }
  return 0;
}

