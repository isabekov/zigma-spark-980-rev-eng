/* REVIEW(float-cast): pcode has 0 int->float and 0 float->int reinterpret casts; rewrote 3 and 0 */

undefined4 FUN_000a2934(float param_1,float param_2,float param_3)

{
  float fVar1;
  int iVar2;
  int iVar3;
  ostream *poVar4;
  undefined8 in_d0;
  undefined4 auStack_30 [3];
  
  fVar1 = BITCAST(float, ((ulonglong)in_d0 >> 0x20));
  ceres_24f8a8((undefined4 *)(auStack_30),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/robot_config.cc"),(undefined4)(0x28));
  poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_30)));
  std____ostream_insert_char_std__char_traits_char(poVar4,"robot_init(",0xb);
  poVar4 = (ostream *)(std__ostream___M_insert_double((double)BITCAST(float, in_d0)));
  std____ostream_insert_char_std__char_traits_char(poVar4,", ",2);
  poVar4 = (ostream *)(std__ostream___M_insert_double((double)fVar1));
  std____ostream_insert_char_std__char_traits_char(poVar4,", ",2);
  poVar4 = (ostream *)(std__ostream___M_insert_double((double)param_1));
  std____ostream_insert_char_std__char_traits_char(poVar4,", ",2);
  poVar4 = (ostream *)(std__ostream___M_insert_double((double)param_2));
  std____ostream_insert_char_std__char_traits_char(poVar4,",",1);
  poVar4 = (ostream *)(std__ostream___M_insert_double((double)param_3));
  std____ostream_insert_char_std__char_traits_char(poVar4,")",1);
  ceres_24ff84((undefined4 *)(auStack_30));
  iVar3 = (*(int *)&DAT_0048f6a8);
  DAT_0048f6b0 = 9;
  DAT_00468c8c = param_1;
  DAT_00468c90 = param_2;
  DAT_00468c94 = param_3;
  DAT_00468c84 = BITCAST(float, in_d0);
  DAT_00468c88 = fVar1;
  iVar2 = (*(int *)&DAT_0048f6a4);
  while( true ) {
    if (iVar2 == iVar3) {
      return 0;
    }
    if (*(int *)(iVar2 + 8) == 0) break;
    (**(code **)(iVar2 + 0xc))(iVar2);
    iVar2 = iVar2 + 0x10;
  }
                    /* WARNING: Subroutine does not return */
  std____throw_bad_function_call();
}

