
void FUN_0009b524(char *param_1)

{
  char cVar1;
  ostream *poVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined4 auStack_20 [3];
  
  while (cVar1 = FUN_00048ebc((int)(1)), cVar1 != '\0') {
    FUN_0004be64((int)(0x32));
  }
  ceres_24f8a8((undefined4 *)(auStack_20),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/state_control.cc"),(undefined4)(0xb9));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_20)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"wait save map ok",0x10);
  ceres_24ff84((undefined4 *)(auStack_20));
  *param_1 = '\0';
  FUN_00048dfc((int)(0));
  lVar3 = FUN_0004be44();
  cVar1 = *param_1;
  while (cVar1 == '\0') {
    FUN_0004be64((int)(0x32));
    cVar1 = *param_1;
  }
  ceres_24f8a8((undefined4 *)(auStack_20),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/state_control.cc"),(undefined4)(0xc0));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_20)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"reset time=",0xb);
  lVar4 = FUN_0004be44();
  uVar5 = __aeabi_uldivmod(lVar4 - lVar3,1000);
  std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar5 >> 0x20),poVar2));
  ceres_24ff84((undefined4 *)(auStack_20));
  return;
}

