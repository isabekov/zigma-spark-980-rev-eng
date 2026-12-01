
/* WARNING: Removing unreachable block (ram,0x0003c4aa) */
/* WARNING: Removing unreachable block (ram,0x0003c4b6) */

void FUN_0003c440(undefined4 param_1,void *param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  void *pvVar4;
  void *pvVar5;
  int *piVar6;
  void *pvVar7;
  
  if (param_2 == (void *)0x0) {
    return;
  }
  do {
    FUN_0003c440((undefined4)(param_1),(void *)(*(void **)((int)param_2 + 0xc)));
    pvVar4 = (void *)(*(void **)((int)param_2 + 0x20));
    pvVar7 = (void *)(*(void **)((int)param_2 + 8));
joined_r0x0003c466:
    pvVar5 = (void *)(pvVar4);
    if (pvVar4 != (void *)0x0) {
      do {
        FUN_0003be9c((undefined4)((int)param_2 + 0x18),(void *)(*(void **)((int)pvVar5 + 0xc)));
        piVar6 = (int *)(*(int **)((int)pvVar5 + 0x24));
        pvVar4 = (void *)(*(void **)((int)pvVar5 + 8));
        if (piVar6 != (int *)0x0) {
          piVar3 = (int *)(piVar6 + 1);
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar3);
            iVar2 = *piVar3;
            bVar1 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar1);
          *piVar3 = iVar2 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar2 == 1) {
            (**(code **)(*piVar6 + 8))(piVar6);
            DataMemoryBarrier(0x1b);
            piVar3 = (int *)(piVar6 + 2);
            do {
              ExclusiveAccess(piVar3);
              iVar2 = *piVar3;
              bVar1 = (bool)hasExclusiveAccess(piVar3);
            } while (!bVar1);
            *piVar3 = iVar2 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar2 == 1) goto code_r0x0003c4c8;
          }
        }
        operator_delete(pvVar5);
        pvVar5 = (void *)(pvVar4);
        if (pvVar4 == (void *)0x0) break;
      } while( true );
    }
    operator_delete(param_2);
    param_2 = (void *)(pvVar7);
    if (pvVar7 == (void *)0x0) {
      return;
    }
  } while( true );
code_r0x0003c4c8:
  (**(code **)(*piVar6 + 0xc))(piVar6);
  operator_delete(pvVar5);
  goto joined_r0x0003c466;
}

