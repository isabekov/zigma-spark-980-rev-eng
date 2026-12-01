
undefined4 FUN_0017871c(undefined4 param_1,float *param_2)

{
  int iVar1;
  ostream *poVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 auStack_20 [2];
  
  if (DAT_004c66c4 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)(operator_new(0x110));
    FUN_00176d14((undefined4 *)(puVar3));
    DAT_004c66c4 = (undefined4 *)(puVar3);
  }
  iVar1 = FUN_0017795c((int)((int)DAT_004c66c4),(float *)(param_2));
  if (iVar1 == 0) {
    ceres_24f8a8((undefined4 *)(auStack_20),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/rrt/rrt_exploration.cpp")
                 ,(undefined4)(0xae));
    poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_20)));
    std____ostream_insert_char_std__char_traits_char
              (poVar2,"Relocation::new_filter get goal failed!",0x27);
    piVar4 = (int *)(*(int **)(poVar2 + *(int *)(*(int *)poVar2 + -0xc) + 0x7c));
    if (piVar4 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_cast();
    }
    if ((char)piVar4[7] == '\0') {
      std__ctype_char____M_widen_init();
      if (*(code **)(*piVar4 + 0x18) != (code *)&LAB_000260ac_1) {
        (**(code **)(*piVar4 + 0x18))(piVar4,10);
      }
    }
    std__ostream__put((char)poVar2);
    std__ostream__flush();
    ceres_24ff84((undefined4 *)(auStack_20));
    return 0;
  }
  ceres_24f8a8((undefined4 *)(auStack_20),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/rrt/rrt_exploration.cpp"),
               (undefined4)(0xa9));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_20)));
  std____ostream_insert_char_std__char_traits_char
            (poVar2,"Relocation::new_filter get goal sucess!",0x27);
  piVar4 = (int *)(*(int **)(poVar2 + *(int *)(*(int *)poVar2 + -0xc) + 0x7c));
  if (piVar4 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    std____throw_bad_cast();
  }
  if ((char)piVar4[7] == '\0') {
    std__ctype_char____M_widen_init();
    if (*(code **)(*piVar4 + 0x18) != (code *)&LAB_000260ac_1) {
      (**(code **)(*piVar4 + 0x18))(piVar4,10);
    }
  }
  std__ostream__put((char)poVar2);
  std__ostream__flush();
  ceres_24ff84((undefined4 *)(auStack_20));
  return 1;
}

