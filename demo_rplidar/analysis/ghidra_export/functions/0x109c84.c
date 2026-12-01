
/* WARNING: Removing unreachable block (ram,0x00109d38) */
/* WARNING: Removing unreachable block (ram,0x00109cb8) */
/* WARNING: Removing unreachable block (ram,0x00109d0c) */

byte FUN_00109c84(char *param_1,ushort param_2,short param_3)

{
  char *pcVar1;
  ushort uVar2;
  int iVar3;
  char *pcVar4;
  bool bVar5;
  byte bVar6;
  char *pcVar7;
  ushort uVar8;
  
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x100));
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar3);
  }
  bVar6 = 0;
  if (*param_1 != '\0') {
    FUN_00109ac4((int)((int)param_1));
    if (*(char **)(param_1 + 0x18) != (char *)0x0) {
      pcVar4 = (char *)(param_1 + 0x14);
      pcVar7 = (char *)(*(char **)(param_1 + 0x18));
      do {
        while( true ) {
          uVar2 = *(ushort *)(pcVar7 + 0x10);
          if (param_2 == uVar2) {
            uVar8 = (ushort)(*(short *)(pcVar7 + 0x12) < param_3);
          }
          else {
            uVar8 = uVar2;
            if ((short)uVar2 < (short)param_2) {
              uVar8 = 1;
            }
            if ((short)param_2 < (short)uVar2) {
              uVar8 = 0;
            }
          }
          if (uVar8 != 0) break;
          pcVar1 = (char *)(pcVar7 + 8);
          pcVar4 = (char *)(pcVar7);
          pcVar7 = (char *)(*(char **)pcVar1);
          if (*(char **)pcVar1 == (char *)0x0) goto LAB_00109cf2;
        }
        pcVar7 = (char *)(*(char **)(pcVar7 + 0xc));
      } while (pcVar7 != (char *)0x0);
LAB_00109cf2:
      if (param_1 + 0x14 != pcVar4) {
        if (param_2 == *(ushort *)(pcVar4 + 0x10)) {
          bVar5 = param_3 < *(short *)(pcVar4 + 0x12);
        }
        else if ((short)param_2 < (short)*(ushort *)(pcVar4 + 0x10)) {
          bVar5 = true;
        }
        else {
          bVar5 = false;
        }
        bVar6 = bVar5 ^ 1;
        goto LAB_00109cac;
      }
    }
    bVar6 = 0;
  }
LAB_00109cac:
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x100));
  return bVar6;
}

