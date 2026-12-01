
void FUN_000e0520(byte param_1)

{
  ostream *poVar1;
  int *piVar2;
  undefined4 auStack_20 [3];
  
  (*(byte *)&DAT_004a5794) = param_1;
  ceres_24f8a8((undefined4 *)(auStack_20),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/protobufc-rpc/comm_interface.cpp")
               ,(undefined4)(0x2b3));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_20)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"mu:off ",7);
  poVar1 = (ostream *)(std__ostream___M_insert_bool(SUB41(poVar1,0)));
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
  printf("mu:off %d\r\n",(uint)(*(byte *)&DAT_004a5794));
  return;
}

