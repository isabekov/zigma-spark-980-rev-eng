
bool FUN_001c3c88(int param_1,int param_2)

{
  int *piVar1;
  double dVar2;
  double dVar3;
  
  dVar3 = *(double *)(param_1 + 0x38);
  if (dVar3 == 0.0) {
    std____ostream_insert_char_std__char_traits_char
              ((ostream *)&std__cout,"Warning: Room Area hasn\'t been set for this room.",0x31);
    piVar1 = (int *)(*(int **)(fdatasync + *(int *)(std__cout + -0xc)));
    if (piVar1 == (int *)0x0) goto LAB_001c3d6e;
    if ((char)piVar1[7] == '\0') {
      std__ctype_char____M_widen_init();
      if (*(code **)(*piVar1 + 0x18) != (code *)&LAB_000260ac_1) {
        (**(code **)(*piVar1 + 0x18))(piVar1,10);
      }
    }
    dVar3 = -1.0;
    std__ostream__put('0');
    std__ostream__flush();
  }
  dVar2 = *(double *)(param_2 + 0x38);
  if (dVar2 == 0.0) {
    std____ostream_insert_char_std__char_traits_char
              ((ostream *)&std__cout,"Warning: Room Area hasn\'t been set for this room.",0x31);
    piVar1 = (int *)(*(int **)(fdatasync + *(int *)(std__cout + -0xc)));
    if (piVar1 == (int *)0x0) {
LAB_001c3d6e:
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
    dVar2 = -1.0;
  }
  return dVar3 < dVar2;
}

