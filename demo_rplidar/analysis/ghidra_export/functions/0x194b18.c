
/* WARNING: Removing unreachable block (ram,0x00194d90) */
/* WARNING: Removing unreachable block (ram,0x00194da0) */
/* WARNING: Removing unreachable block (ram,0x00194dd2) */
/* WARNING: Removing unreachable block (ram,0x00194dd6) */
/* WARNING: Removing unreachable block (ram,0x00194d12) */
/* WARNING: Removing unreachable block (ram,0x00194d18) */

uint FUN_00194b18(uint param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  string *psVar6;
  undefined4 *puVar7;
  pthread_mutex_t *__mutex;
  bool bVar8;
  undefined1 *local_7c;
  char *local_78;
  undefined1 *local_70;
  undefined4 local_6c;
  undefined1 local_68 [16];
  char *local_58;
  undefined4 local_54;
  char local_50 [16];
  undefined4 *local_40;
  undefined4 local_3c;
  undefined4 local_38 [5];
  
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)&DAT_004cfd78);
  iVar3 = (*(int *)&DAT_004cfdcc);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar2);
  }
  if (DAT_004cfd35 != '\0') {
    bVar8 = (*(uint *)&DAT_004cfd6c) <= DAT_004cfd54;
    if (DAT_004cfd54 == (*(uint *)&DAT_004cfd6c)) {
      bVar8 = DAT_004cfd68 <= (*(uint *)&DAT_004cfd50);
    }
    if (!bVar8) {
      param_1 = param_1 | 1;
    }
    if (param_1 != 0) {
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_004cfd78);
      if (iVar3 == 0) {
        return 0;
      }
      local_70 = (undefined1 *)(local_68);
      local_58 = (char *)(local_50);
      local_6c = 0;
      local_68[0] = 0;
      local_54 = 0;
      local_50[0] = '\0';
      iVar3 = pthread_mutex_lock((pthread_mutex_t *)&DAT_004cfd78);
      if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
        std____throw_system_error(iVar3);
      }
      local_78 = (char *)(local_50);
      local_7c = (undefined1 *)(local_68);
      std____cxx11__string___M_assign((string *)&local_70);
      std____cxx11__string___M_assign((string *)&local_58);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_004cfd78);
      FUN_0019325c((char *)(local_58));
      iVar3 = pthread_mutex_lock((pthread_mutex_t *)&DAT_004cfd78);
      if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
        std____throw_system_error(iVar3);
      }
      std____cxx11__string___M_assign((string *)&DAT_004cfdb0);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_004cfd78);
      puVar1 = (undefined4 *)((*(undefined4 **)&DAT_004cfda0));
      if ((*(undefined4 **)&DAT_004cfd9c) != (*(undefined4 **)&DAT_004cfda0)) {
        psVar6 = (string *)((string *)((*(undefined4 **)&DAT_004cfd9c) + 0xc));
        puVar7 = (undefined4 *)((*(undefined4 **)&DAT_004cfd9c));
        do {
          __mutex = (pthread_mutex_t *)(*(pthread_mutex_t **)(psVar6 + -0x30));
          iVar3 = pthread_mutex_lock(__mutex);
          if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
            std____throw_system_error(iVar3);
          }
          if (-1 < *(int *)(psVar6 + 0x18)) {
            if (0 < *(int *)(psVar6 + 0x24)) {
              FUN_0018f26c((int)((int)puVar7));
            }
            FUN_00191e2c((undefined4 *)(puVar7));
            if (psVar6[0x2d] == (string)0x0) {
              psVar6[0x2d] = (string)0x1;
              *(int *)(psVar6 + -8) = *(int *)(psVar6 + -8) + 1;
              iVar3 = 0;
            }
            else {
              iVar3 = *(int *)(psVar6 + -4) + 1;
            }
            *(int *)(psVar6 + -4) = iVar3;
            FUN_0019127c((int *)((int *)&local_40),(undefined4 *)((undefined4 *)&local_58),(undefined4 *)(puVar7 + 2));
            puVar5 = (undefined4 *)(*(undefined4 **)psVar6);
            if (local_40 == local_38) {
              std____cxx11__string___M_assign(psVar6);
            }
            else {
              if (puVar5 == puVar7 + 0xe) {
                *(undefined4 **)psVar6 = (undefined4 *)(local_40);
                *(undefined4 *)(psVar6 + 4) = local_3c;
                *(undefined4 *)(psVar6 + 8) = local_38[0];
              }
              else {
                *(undefined4 **)psVar6 = (undefined4 *)(local_40);
                uVar4 = *(undefined4 *)(psVar6 + 8);
                *(undefined4 *)(psVar6 + 4) = local_3c;
                *(undefined4 *)(psVar6 + 8) = local_38[0];
                if (puVar5 != (undefined4 *)0x0) {
                  local_40 = (undefined4 *)(puVar5);
                  local_38[0] = uVar4;
                  goto LAB_00194c7e;
                }
              }
              local_40 = (undefined4 *)(local_38);
            }
LAB_00194c7e:
            local_3c = 0;
            *(undefined1 *)local_40 = 0;
            if (local_40 != local_38) {
              operator_delete(local_40);
            }
            *(undefined4 *)(psVar6 + 0x1c) = 0;
            uVar4 = FUN_0018e2c8();
            *(undefined4 *)(psVar6 + 0x18) = uVar4;
          }
          pthread_mutex_unlock(__mutex);
          puVar7 = (undefined4 *)(puVar7 + 0x19);
          psVar6 = (string *)(psVar6 + 100);
        } while (puVar7 != puVar1);
      }
      iVar3 = pthread_mutex_lock((pthread_mutex_t *)&DAT_004cfd78);
      if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
        std____throw_system_error(iVar3);
      }
      (*(int *)&DAT_004cfdcc) = iVar3;
      *(*(undefined1 **)&DAT_004cfdc8) = 0;
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_004cfd78);
      if ((*(undefined1 **)&DAT_004cfdac) != (code *)0x0) {
        (*(*(undefined1 **)&DAT_004cfdac))((string *)&local_70);
      }
      if (local_58 != local_78) {
        operator_delete(local_58);
      }
      if (local_70 == local_7c) {
        return param_1;
      }
      operator_delete(local_70);
      return param_1;
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_004cfd78);
  return 0;
}

