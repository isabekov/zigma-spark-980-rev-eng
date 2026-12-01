
void FUN_000ae318(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  ostream *poVar1;
  undefined4 auStack_28 [3];
  
  ceres_24f8a8((undefined4 *)(auStack_28),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
               (undefined4)(0xf00));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_28)));
  std____ostream_insert_char_std__char_traits_char
            (poVar1,"Relocation::GetBreakpointRobotPosition, valid=",0x2e);
  std__ostream___M_insert_bool(SUB41(poVar1,0));
  ceres_24ff84((undefined4 *)(auStack_28));
  if (*(char *)(param_1 + 0x56d) != '\0') {
    *param_2 = *(undefined4 *)(param_1 + 0x11c);
    *param_3 = *(undefined4 *)(param_1 + 0x120);
    *param_4 = *(undefined4 *)(param_1 + 0x124);
  }
  return;
}

