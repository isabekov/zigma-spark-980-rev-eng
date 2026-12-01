
void FUN_00069b24(void)

{
  int *piVar1;
  undefined4 *puVar2;
  code *UNRECOVERED_JUMPTABLE;
  int iVar3;
  
  piVar1 = (int *)((int *)__tls_get_addr(&PTR_00467ef8));
  puVar2 = (undefined4 *)((undefined4 *)*piVar1);
  piVar1 = (int *)((int *)*puVar2);
  iVar3 = piVar1[1] >> 1;
  if (piVar1[1] << 0x1f < 0) {
    UNRECOVERED_JUMPTABLE = (undefined1 *)(*(code **)(*(int *)(*(int *)puVar2[1] + iVar3) + *piVar1));
  }
  else {
    UNRECOVERED_JUMPTABLE = (undefined1 *)((code *)*piVar1);
  }
                    /* WARNING: Could not recover jumptable at 0x00069b5a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(int *)puVar2[1] + iVar3,*(undefined4 *)puVar2[2],*(undefined4 *)puVar2[3]);
  return;
}

