
/* WARNING: Removing unreachable block (ram,0x00027ec6) */
/* WARNING: Removing unreachable block (ram,0x00027f48) */
/* WARNING: Removing unreachable block (ram,0x00027f4e) */
/* WARNING: Removing unreachable block (ram,0x00027f68) */
/* WARNING: Removing unreachable block (ram,0x00027f7c) */
/* WARNING: Removing unreachable block (ram,0x00027f5a) */
/* WARNING: Removing unreachable block (ram,0x00027f66) */

void FUN_00027eb0(void)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  
  puVar2 = (undefined4 *)((*(undefined4 **)&DAT_0048eab4));
  do {
    while( true ) {
      if (puVar2 == (void *)0x0) {
        memset((*(void **)&DAT_0048eaac),0,(*(int *)&DAT_0048eab0) << 2);
        DAT_0048eab8 = 0;
        (*(undefined4 **)&DAT_0048eab4) = (undefined4 *)((undefined4 *)0x0);
        return;
      }
      piVar5 = (int *)((int *)puVar2[3]);
      puVar6 = (undefined4 *)((undefined4 *)*puVar2);
      piVar4 = (int *)(piVar5 + 1);
      if (piVar5 != (int *)0x0) break;
LAB_00027ec8:
      operator_delete(puVar2);
      puVar2 = (undefined4 *)(puVar6);
    }
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 != 1) goto LAB_00027ec8;
    (**(code **)(*piVar5 + 8))(piVar5);
    DataMemoryBarrier(0x1b);
    piVar4 = (int *)(piVar5 + 2);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 != 1) goto LAB_00027ec8;
    (**(code **)(*piVar5 + 0xc))(piVar5);
    operator_delete(puVar2);
    puVar2 = (undefined4 *)(puVar6);
  } while( true );
}

