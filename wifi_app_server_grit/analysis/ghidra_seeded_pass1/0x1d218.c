
void FUN_0001d218(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar4;
  undefined4 *puVar3;
  
  if ((param_1 == (undefined4 *)0x0) ||
     (puVar1 = (undefined4 *)FUN_0001cede(DAT_0003f610), puVar1 == (undefined4 *)0x0)) {
    return;
  }
  puVar2 = puVar1;
  puVar3 = param_1;
  do {
    puVar4 = puVar3 + 1;
    *puVar2 = *puVar3;
    puVar2 = puVar2 + 1;
    puVar3 = puVar4;
  } while (puVar4 != param_1 + 10);
  puVar1[8] = 0;
  puVar1[1] = 0;
  *puVar1 = 0;
  puVar1[3] = puVar1[3] | 0x100;
  return;
}

