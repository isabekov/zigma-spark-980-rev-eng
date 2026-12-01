
undefined4 FUN_001ea6b4(undefined4 param_1,float *param_2,byte param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  float local_20;
  float fStack_1c;
  float afStack_18 [3];
  
  puVar1 = (undefined4 *)((undefined4 *)FUN_0002a36c());
  uVar2 = FUN_00096498((undefined4)(param_1),(undefined4 *)(puVar1),(float *)(&local_20),(float *)(&fStack_1c),(float *)(afStack_18),(byte)(param_3));
  *param_2 = local_20;
  param_2[1] = fStack_1c;
  param_2[2] = afStack_18[0];
  return uVar2;
}

