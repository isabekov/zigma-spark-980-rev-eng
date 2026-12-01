
undefined4 FUN_00022170(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)((*(undefined4 **)&DAT_00474c68));
  uVar2 = FUN_00021cb4((char)((*(undefined4 **)&DAT_00474c68)[0x22] == 1));
  *puVar1 = uVar2;
  return 1;
}

