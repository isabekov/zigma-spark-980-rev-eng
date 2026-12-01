
undefined4 FUN_000ada3c(int param_1,undefined4 param_2,char *param_3)

{
  ostream *poVar1;
  undefined1 *local_30 [2];
  undefined1 auStack_28 [16];
  
  if (param_3 == (char *)0x0) {
    return 0;
  }
  ceres_24f8a8((undefined4 *)(local_30),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
               (undefined4)(0x47e));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_30)));
  std____ostream_insert_char_std__char_traits_char
            (poVar1,"Relocation::setReEmployMap(),employee=",0x26);
  poVar1 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar1));
  std____ostream_insert_char_std__char_traits_char(poVar1,",path=",6);
  std__operator(poVar1,param_3);
  ceres_24ff84((undefined4 *)(local_30));
  *(undefined4 *)(param_1 + 0xd70) = param_2;
  FUN_000ad0b4((uint *)((uint *)local_30),(char *)(param_3));
  std____cxx11__string__operator((string *)(param_1 + 0xd74),(string *)local_30);
  if (local_30[0] != auStack_28) {
    operator_delete(local_30[0]);
  }
  *(undefined1 *)(param_1 + 0xd6c) = 1;
  return 1;
}

