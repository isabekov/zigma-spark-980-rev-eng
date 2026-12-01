
undefined4 * FUN_0005eb2c(undefined4 *param_1)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  _Result_base *this_;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  
  if ((int *)**(int **)*param_1 == (int *)0x0) {
    uVar8 = std____throw_future_error(3);
    iVar6 = (int)((ulonglong)uVar8 >> 0x20);
    puVar2 = (undefined4 *)((undefined4 *)uVar8);
    piVar3 = (int *)(operator_new(0x38));
    piVar3[1] = 1;
    piVar3[2] = 1;
    *piVar3 = (int)&PTR_LAB_0005d97c_1_0045f69c;
    piVar3[4] = 0;
    piVar3[5] = 0;
    *(undefined1 *)(piVar3 + 6) = 0;
    piVar3[7] = 0;
    piVar3[3] = (int)&DAT_00463f70;
    this_ = (_Result_base *)(operator_new(8));
    std____future_base___Result_base___Result_base(this_);
    iVar5 = *(int *)(iVar6 + 0x1c);
    uVar1 = *(undefined2 *)(iVar6 + 0x24);
    piVar3[8] = (int)this_;
    piVar3[3] = (int)&PTR_FUN_0005f5d8_1_0045f664;
    *(undefined1 **)this_ = (undefined1 *)(&DAT_00463f5c);
    iVar7 = *(int *)(iVar6 + 0x20);
    iVar6 = *(int *)(iVar6 + 0x28);
    piVar3[10] = iVar5;
    piVar3[0xb] = iVar7;
    piVar3[0xd] = iVar6;
    *(undefined2 *)(piVar3 + 0xc) = uVar1;
    uVar4 = (**(code **)(*piVar3 + 0x10))(piVar3,&DAT_00463afc);
    *puVar2 = uVar4;
    puVar2[1] = piVar3;
    return (undefined4 *)(puVar2);
  }
                    /* WARNING: Could not recover jumptable at 0x0005eb38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar2 = (undefined4 *)((undefined4 *)(**(code **)(*(int *)**(int **)*param_1 + 0x10))());
  return (undefined4 *)(puVar2);
}

