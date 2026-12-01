
undefined4 FUN_00176d98(int param_1)

{
  ostream *poVar1;
  int *piVar2;
  undefined4 local_24;
  int *local_20 [2];
  
  *(undefined1 *)(param_1 + 0xdc) = 1;
  *(undefined1 *)(param_1 + 0xf0) = 0;
  *(undefined1 *)(param_1 + 0xf1) = 0;
  *(undefined4 *)(param_1 + 0xf8) = 0;
  *(undefined4 *)(param_1 + 0xf4) = 0;
  *(undefined1 *)(param_1 + 0x10c) = 0;
  ceres_24f8a8((undefined4 *)(local_20),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/rrt/new_rrt_filter.cpp"),
               (undefined4)(0x36b));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_20)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"Relocation::rrt_filter start!",0x1d);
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
  ceres_24ff84((undefined4 *)(local_20));
  local_24 = 0;
  local_20[0] = (int *)(operator_new(0x10));
  local_20[0][3] = 0;
  local_20[0][1] = param_1;
  *local_20[0] = (int)&DAT_00464684;
  local_20[0][2] = 0x177bcd;
  std__thread___M_start_thread(&local_24,local_20,pthread_create);
  if (local_20[0] != (int *)0x0) {
    (**(code **)(*local_20[0] + 4))();
  }
  if (*(int *)(param_1 + 0x90) != 0) {
                    /* WARNING: Subroutine does not return */
    std__terminate();
  }
  *(undefined4 *)(param_1 + 0x90) = local_24;
  std__thread__detach();
  return 0;
}

