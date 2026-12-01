
undefined4 * FUN_0005eb44(undefined4 *param_1,int param_2)

{
  undefined2 uVar1;
  int *piVar2;
  _Result_base *this_;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  piVar2 = (int *)(operator_new(0x38));
  piVar2[1] = 1;
  piVar2[2] = 1;
  *piVar2 = (int)&PTR_LAB_0005d97c_1_0045f69c;
  piVar2[4] = 0;
  piVar2[5] = 0;
  *(undefined1 *)(piVar2 + 6) = 0;
  piVar2[7] = 0;
  piVar2[3] = (int)&DAT_00463f70;
  this_ = (_Result_base *)(operator_new(8));
  std____future_base___Result_base___Result_base(this_);
  iVar4 = *(int *)(param_2 + 0x1c);
  uVar1 = *(undefined2 *)(param_2 + 0x24);
  piVar2[8] = (int)this_;
  piVar2[3] = (int)&PTR_FUN_0005f5d8_1_0045f664;
  *(undefined1 **)this_ = (undefined1 *)(&DAT_00463f5c);
  iVar6 = *(int *)(param_2 + 0x20);
  iVar5 = *(int *)(param_2 + 0x28);
  piVar2[10] = iVar4;
  piVar2[0xb] = iVar6;
  piVar2[0xd] = iVar5;
  *(undefined2 *)(piVar2 + 0xc) = uVar1;
  uVar3 = (**(code **)(*piVar2 + 0x10))(piVar2,&DAT_00463afc);
  *param_1 = uVar3;
  param_1[1] = piVar2;
  return (undefined4 *)(param_1);
}

