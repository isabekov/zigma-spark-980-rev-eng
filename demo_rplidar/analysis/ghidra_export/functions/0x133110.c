
int * FUN_00133110(int *param_1,undefined4 *******param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 auStack_88 [5];
  int local_74;
  int local_70;
  int local_6c;
  undefined4 local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int *local_38;
  undefined4 *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  if (param_2[4] != (undefined4 ******)0x0) {
    opencv_28297c((undefined4 *)(auStack_88),(undefined4)(param_2));
    iVar1 = opencv_297fdc((undefined4 *)(auStack_88));
    if (iVar1 != 0) {
      local_60 = 0x42ff0000;
      local_38 = (int *)(&local_58);
      local_34 = (undefined4 *)(&local_30);
      local_2c = 0;
      local_30 = 0;
      local_54 = 0;
      local_58 = 0;
      local_5c = 0;
      local_40 = 0;
      local_44 = 0;
      local_48 = 0;
      local_50 = 0;
      local_4c = 0;
      local_3c = 0;
      opencv_2829f4((undefined4 *)(&local_74),(undefined4)(&local_60));
      opencv_29c588((undefined4)(extraout_s0),(undefined4)(extraout_s1),(undefined4 *******)(param_2),(int *)(&local_74));
      FUN_00132f24((undefined4 *)(&local_74),(undefined4)(&local_60));
      if (local_50 != 0) {
        if (local_5c < 3) {
          iVar1 = local_54 * local_58;
        }
        else {
          if (local_5c < 9) {
            iVar1 = 1;
            iVar2 = 0;
          }
          else {
            iVar1 = 1;
            iVar2 = 0;
            piVar3 = (int *)(local_38 + 0x1d);
            do {
              iVar2 = iVar2 + 8;
              HintPreloadData(piVar3);
              iVar1 = piVar3[-0x16] *
                      piVar3[-0x17] *
                      piVar3[-0x18] *
                      piVar3[-0x19] * piVar3[-0x1a] * piVar3[-0x1b] * piVar3[-0x1d] * piVar3[-0x1c]
                      * iVar1;
              piVar3 = (int *)(piVar3 + 8);
            } while (iVar2 != (local_5c - 9U & 0xfffffff8) + 8);
          }
          piVar3 = (int *)(local_38 + iVar2);
          do {
            iVar2 = iVar2 + 1;
            iVar1 = *piVar3 * iVar1;
            piVar3 = (int *)(piVar3 + 1);
          } while (iVar2 < local_5c);
        }
        if (iVar1 != 0) {
          FUN_00060490((int)((int)&local_60));
        }
      }
      *param_1 = local_74;
      param_1[1] = local_70;
      param_1[2] = local_6c;
      FUN_00050150((int)((int)&local_60));
      return (int *)(param_1);
    }
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return (int *)(param_1);
}

