
void FUN_000addb0(int param_1,undefined1 param_2)

{
  ostream *poVar1;
  undefined4 auStack_20 [3];
  
  ceres_24f8a8((undefined4 *)(auStack_20),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
               (undefined4)(0x5c5));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_20)));
  std____ostream_insert_char_std__char_traits_char
            (poVar1,"Relocation::setTriggerRelocationFlag(),flag=",0x2c);
  std__ostream___M_insert_bool(SUB41(poVar1,0));
  ceres_24ff84((undefined4 *)(auStack_20));
  *(undefined1 *)(param_1 + 0xdd0) = param_2;
  return;
}

