
int * FUN_000367b0(int *param_1,uint *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint a;
  int *piVar3;
  uint a_00;
  uint b;
  ulonglong uVar4;
  
  a_00 = *param_2;
  b = param_1[1];
  uVar4 = __aeabi_uidivmod(a_00,b);
  iVar1 = (int)(uVar4 >> 0x20);
  puVar2 = (undefined4 *)(*(undefined4 **)(*param_1 + iVar1 * 4));
  if (puVar2 != (undefined4 *)0x0) {
    piVar3 = (int *)((int *)*puVar2);
    a = piVar3[1];
    do {
      if (a_00 == a) {
        return (int *)(piVar3 + 2);
      }
      piVar3 = (int *)((int *)*piVar3);
      if (piVar3 == (int *)0x0) break;
      a = piVar3[1];
      uVar4 = __aeabi_uidivmod(a,b);
    } while (iVar1 == (int)(uVar4 >> 0x20));
  }
  piVar3 = (int *)(operator_new(0x10));
  piVar3[1] = *param_2;
  *piVar3 = 0;
  piVar3[2] = 0;
  piVar3[3] = 0;
  piVar3 = (int *)(FUN_00036694((int *)(param_1),(int)(iVar1),(uint)(a_00),(int *)(piVar3)));
  return (int *)(piVar3 + 2);
}

