
void FUN_00176ecc(int param_1)

{
  ostream *poVar1;
  int *piVar2;
  undefined4 auStack_20 [3];
  
  ceres_24f8a8((undefined4 *)(auStack_20),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/rrt/new_rrt_filter.cpp"),
               (undefined4)(0x373));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_20)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"Relocation::filter stop!  ",0x1a);
  piVar2 = (int *)(*(int **)(poVar1 + *(int *)(*(int *)poVar1 + -0xc) + 0x7c));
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
  std__ostream__put((char)poVar1);
  std__ostream__flush();
  ceres_24ff84((undefined4 *)(auStack_20));
  *(undefined1 *)(param_1 + 0xdc) = 0;
  if ((uint)(*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc)) >> 4 != 0) {
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0xc);
  }
  if ((uint)(*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x24)) >> 2 != 0) {
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x24);
  }
  if ((uint)(*(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x18)) >> 4 != 0) {
    *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x18);
  }
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  if (*(int *)(param_1 + 0x50) != *(int *)(param_1 + 0x4c)) {
    *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x4c);
  }
  if (*(int *)(param_1 + 0x5c) != *(int *)(param_1 + 0x58)) {
    *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x58);
  }
  return;
}

