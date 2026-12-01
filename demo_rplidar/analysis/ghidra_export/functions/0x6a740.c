
/* WARNING: Removing unreachable block (ram,0x0006a87c) */
/* WARNING: Removing unreachable block (ram,0x0006a890) */
/* WARNING: Removing unreachable block (ram,0x0006a8be) */
/* WARNING: Removing unreachable block (ram,0x0006a982) */
/* WARNING: Removing unreachable block (ram,0x0006a98e) */
/* WARNING: Removing unreachable block (ram,0x0006a9b8) */

void FUN_0006a740(undefined4 param_1,uint param_2,int param_3,uint param_4)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  condition_variable *this_;
  int iVar6;
  int iVar7;
  
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048f3a8);
  if (iVar3 == 0) {
    iVar6 = (*(int *)&DAT_0048f3f0) + 1;
    (*(int *)&DAT_0048f3f0) = iVar6;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048f3a8);
    puVar4 = (undefined4 *)(malloc(8));
    if (puVar4 == (undefined4 *)0x0) {
      return;
    }
    puVar5 = (undefined4 *)(operator_new(0x18));
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5[4] = 0;
    puVar5[5] = 0;
    *puVar4 = puVar5;
    this_ = (condition_variable *)(operator_new(0x30));
    std__condition_variable__condition_variable(this_);
    puVar4[1] = this_;
    iVar3 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048f3c0);
    if (iVar3 == 0) {
      if ((*(int *)&DAT_0048f40c) == 0) {
        DAT_0048f412 = 0;
        DAT_0048f413 = 0;
        iVar7 = 0;
        DAT_0048f414 = 0;
        (*(int *)&DAT_0048f40c) = iVar6;
        DAT_0048f410 = (short)param_2;
        DAT_0048f418 = (undefined4 *)(puVar4);
      }
      else {
        if ((*(int *)&DAT_0048f41c) == 0) {
          iVar7 = 1;
        }
        else if ((*(int *)&DAT_0048f42c) == 0) {
          iVar7 = 2;
        }
        else if ((*(int *)&DAT_0048f43c) == 0) {
          iVar7 = 3;
        }
        else if ((*(int *)&DAT_0048f44c) == 0) {
          iVar7 = 4;
        }
        else if ((*(int *)&DAT_0048f45c) == 0) {
          iVar7 = 5;
        }
        else if ((*(int *)&DAT_0048f46c) == 0) {
          iVar7 = 6;
        }
        else if ((*(int *)&DAT_0048f47c) == 0) {
          iVar7 = 7;
        }
        else if ((*(int *)&DAT_0048f48c) == 0) {
          iVar7 = 8;
        }
        else if ((*(int *)&DAT_0048f49c) == 0) {
          iVar7 = 9;
        }
        else if ((*(int *)&DAT_0048f4ac) == 0) {
          iVar7 = 10;
        }
        else if ((*(int *)&DAT_0048f4bc) == 0) {
          iVar7 = 0xb;
        }
        else if ((*(int *)&DAT_0048f4cc) == 0) {
          iVar7 = 0xc;
        }
        else if ((*(int *)&DAT_0048f4dc) == 0) {
          iVar7 = 0xd;
        }
        else if ((*(int *)&DAT_0048f4ec) == 0) {
          iVar7 = 0xe;
        }
        else {
          if ((*(int *)&DAT_0048f4fc) != 0) {
            comm_vslam_log_5f75c((char *)("error: wait_response exceed!\n"));
            pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048f3c0);
            FUN_00062b7c((undefined4 *)(puVar4));
            return;
          }
          iVar7 = 0xf;
        }
        (&DAT_0048f40c)[iVar7 * 4] = iVar6;
        (&DAT_0048f410)[iVar7 * 8] = (short)param_2;
        (&DAT_0048f418)[iVar7 * 4] = (undefined4 *)(puVar4);
        (&DAT_0048f412)[iVar7 * 0x10] = 0;
        (&DAT_0048f413)[iVar7 * 0x10] = 0;
        (&DAT_0048f414)[iVar7 * 4] = 0;
      }
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048f3c0);
      do {
        uVar2 = DAT_0048f50c;
        iVar3 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048f3f4);
        if (iVar3 != 0) goto LAB_0006aa12;
        FUN_000e0214((undefined4)(iVar6),(undefined4)(param_1),(uint)(param_2),(int)(param_3),(uint)(param_4),(undefined4)(uVar2));
        DAT_004a58ec = DAT_004a58ec + 1;
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048f3f4);
        FUN_00069d38((undefined4 *)(puVar4));
        iVar3 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048f3c0);
        if (iVar3 != 0) goto LAB_0006aa12;
        cVar1 = (&DAT_0048f412)[iVar7 * 0x10];
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048f3c0);
      } while (cVar1 == '\0');
      iVar3 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048f3c0);
      if (iVar3 == 0) {
        (&DAT_0048f40c)[iVar7 * 4] = 0;
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048f3c0);
        FUN_00062b7c((undefined4 *)(puVar4));
        return;
      }
    }
  }
LAB_0006aa12:
                    /* WARNING: Subroutine does not return */
  std____throw_system_error(iVar3);
}

