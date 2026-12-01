
void FUN_00015a40(undefined1 *param_1,int param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  
  puVar1 = (undefined4 *)(param_2 + -4);
  for (puVar2 = param_1; (uint)((int)puVar2 - (int)param_1) < param_3; puVar2 = puVar2 + 4) {
    *puVar2 = (char)puVar1[1];
    puVar2[1] = (char)((uint)puVar1[1] >> 8);
    puVar2[2] = (char)*(undefined2 *)((int)puVar1 + 6);
    puVar1 = puVar1 + 1;
    puVar2[3] = (char)((uint)*puVar1 >> 0x18);
  }
  return;
}

