
/* WARNING: Removing unreachable block (ram,0x000646c4) */

void FUN_00064624(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
                 undefined4 param_5)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60 [12];
  undefined4 local_30;
  undefined4 local_2c;
  
  FUN_001e6e14((undefined4)(param_1),(void *)(param_3),(undefined4)(0xc),(undefined1)((char)param_4),(undefined1)((char)param_5));
  local_6c = 0x400c;
  local_68 = 0x3c;
  puVar6 = (undefined4 *)(param_3);
  puVar8 = (undefined4 *)(local_60);
  do {
    puVar7 = (undefined4 *)(puVar6 + 4);
    uVar3 = puVar6[1];
    uVar4 = puVar6[2];
    uVar5 = puVar6[3];
    *puVar8 = *puVar6;
    puVar8[1] = uVar3;
    puVar8[2] = uVar4;
    puVar8[3] = uVar5;
    puVar6 = (undefined4 *)(puVar7);
    puVar8 = (undefined4 *)(puVar8 + 4);
  } while (puVar7 != param_3 + 0xc);
  local_64 = param_1;
  local_30 = param_4;
  local_2c = param_5;
  cVar1 = FUN_000e0208();
  uVar3 = DAT_0048f50c;
  if (cVar1 != '\0') {
    iVar2 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048f3f4);
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      std____throw_system_error(iVar2);
    }
    FUN_000e0214((undefined4)(0),(undefined4)(0),(uint)(0x400c),(int)((int)&local_6c),(uint)(0x44),(undefined4)(uVar3));
    DAT_004a58ec = DAT_004a58ec + 1;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048f3f4);
  }
  return;
}

