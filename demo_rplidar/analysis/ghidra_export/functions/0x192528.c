
/* WARNING: Removing unreachable block (ram,0x00192592) */
/* WARNING: Removing unreachable block (ram,0x0019259e) */
/* WARNING: Removing unreachable block (ram,0x001925b2) */

void FUN_00192528(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  
  piVar4 = (int *)((int *)*param_1);
  if (piVar4 == param_1) {
    return;
  }
  do {
    while( true ) {
      piVar6 = (int *)((int *)*piVar4);
      if ((int *)piVar4[0xe] != piVar4 + 0x10) {
        operator_delete((int *)piVar4[0xe]);
      }
      if ((int *)piVar4[4] != piVar4 + 6) {
        operator_delete((int *)piVar4[4]);
      }
      piVar5 = (int *)((int *)piVar4[3]);
      if (piVar5 != (int *)0x0) break;
LAB_00192558:
      operator_delete(piVar4);
      piVar4 = (int *)(piVar6);
      if (piVar6 == param_1) {
        return;
      }
    }
    piVar3 = (int *)(piVar5 + 1);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 != 1) goto LAB_00192558;
    (**(code **)(*piVar5 + 8))(piVar5);
    DataMemoryBarrier(0x1b);
    piVar3 = (int *)(piVar5 + 2);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 != 1) goto LAB_00192558;
    (**(code **)(*piVar5 + 0xc))(piVar5);
    operator_delete(piVar4);
    piVar4 = (int *)(piVar6);
    if (piVar6 == param_1) {
      return;
    }
  } while( true );
}

