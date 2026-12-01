
void FUN_001790a8(int *param_1)

{
  ostream *poVar1;
  int *piVar2;
  float fVar3;
  float fVar4;
  int local_2c;
  int *local_28 [2];
  
  fVar4 = BITCAST(float, param_1[0x20]);
  fVar3 = BITCAST(float, param_1[0x21]);
  param_1[0x22] = 1;
  *(undefined1 *)(param_1 + 0x2e) = 0;
  param_1[0x2c] = BITCAST(int, fVar4);
  param_1[0x2d] = BITCAST(int, fVar3);
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  ceres_24f8a8((undefined4 *)(local_28),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/rrt/rrt_global_detect_frontier.cpp")
               ,(undefined4)(0x76));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_28)));
  std____ostream_insert_char_std__char_traits_char
            (poVar1,"Relocation::global_rrt start origin :(",0x26);
  poVar1 = (ostream *)(std__ostream___M_insert_double((double)fVar4));
  std____ostream_insert_char_std__char_traits_char(poVar1,",",1);
  poVar1 = (ostream *)(std__ostream___M_insert_double((double)fVar3));
  std____ostream_insert_char_std__char_traits_char(poVar1,")",1);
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
  ceres_24ff84((undefined4 *)(local_28));
  ceres_24f8a8((undefined4 *)(local_28),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/rrt/rrt_global_detect_frontier.cpp")
               ,(undefined4)(0x7c));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_28)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"Relocation::global_rrt start!",0x1d);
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
  ceres_24ff84((undefined4 *)(local_28));
  local_2c = 0;
  local_28[0] = (int *)(operator_new(0x10));
  local_28[0][3] = 0;
  local_28[0][1] = (int)param_1;
  local_28[0][2] = 0x179539;
  *local_28[0] = (int)&DAT_004646b8;
  std__thread___M_start_thread(&local_2c,local_28,pthread_create);
  if (local_28[0] != (int *)0x0) {
    (**(code **)(*local_28[0] + 4))();
  }
  if (*param_1 != 0) {
                    /* WARNING: Subroutine does not return */
    std__terminate();
  }
  *param_1 = local_2c;
  std__thread__detach();
  return;
}

