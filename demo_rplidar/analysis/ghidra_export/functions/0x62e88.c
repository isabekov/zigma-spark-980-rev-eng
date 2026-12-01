
void CommVSLAM_vf59(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 local_18;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  *(undefined4 *)(param_3 + 0x200c) = param_1;
  *(undefined4 *)(param_3 + 0x2010) = param_2;
  if (*(char *)(param_3 + 0x1094) == '\0') {
    return;
  }
  local_18 = 0x4090;
  local_14 = 8;
  uStack_10 = param_1;
  uStack_c = param_2;
  FUN_00062d44((undefined4)(0x4090),(undefined4)(&local_18),(uint)(0x10));
  return;
}

