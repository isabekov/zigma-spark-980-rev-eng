
/* WARNING: Removing unreachable block (ram,0x0006a0b6) */
/* WARNING: Removing unreachable block (ram,0x00069f60) */
/* WARNING: Removing unreachable block (ram,0x00069f78) */
/* WARNING: Removing unreachable block (ram,0x00069fa6) */
/* WARNING: Removing unreachable block (ram,0x0006a114) */
/* WARNING: Removing unreachable block (ram,0x0006a12a) */
/* WARNING: Removing unreachable block (ram,0x0006a158) */
/* WARNING: Removing unreachable block (ram,0x0006a108) */

undefined4 FUN_00069e00(uint param_1,int param_2,uint param_3,undefined2 param_4)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  condition_variable *this_;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  timespec local_30;
  
  cVar1 = FUN_000e0208();
  if (0x800 < param_3 || cVar1 == '\0') {
    return 0;
  }
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048f3a8);
  if (iVar2 == 0) {
    iVar7 = (*(int *)&DAT_0048f3f0) + 1;
    (*(int *)&DAT_0048f3f0) = iVar7;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048f3a8);
    puVar3 = (undefined4 *)(malloc(8));
    if (puVar3 == (undefined4 *)0x0) {
      return 0;
    }
    puVar4 = (undefined4 *)(operator_new(0x18));
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = 0;
    puVar4[3] = 0;
    puVar4[4] = 0;
    puVar4[5] = 0;
    *puVar3 = puVar4;
    this_ = (condition_variable *)(operator_new(0x30));
    std__condition_variable__condition_variable(this_);
    puVar3[1] = this_;
    iVar2 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048f3c0);
    if (iVar2 == 0) {
      if ((*(int *)&DAT_0048f40c) == 0) {
        DAT_0048f412 = 0;
        DAT_0048f413 = 0;
        iVar6 = 0;
        DAT_0048f414 = 0;
        (*(int *)&DAT_0048f40c) = iVar7;
        DAT_0048f410 = param_4;
        DAT_0048f418 = (undefined4 *)(puVar3);
      }
      else {
        if ((*(int *)&DAT_0048f41c) == 0) {
          iVar6 = 1;
        }
        else if ((*(int *)&DAT_0048f42c) == 0) {
          iVar6 = 2;
        }
        else if ((*(int *)&DAT_0048f43c) == 0) {
          iVar6 = 3;
        }
        else if ((*(int *)&DAT_0048f44c) == 0) {
          iVar6 = 4;
        }
        else if ((*(int *)&DAT_0048f45c) == 0) {
          iVar6 = 5;
        }
        else if ((*(int *)&DAT_0048f46c) == 0) {
          iVar6 = 6;
        }
        else if ((*(int *)&DAT_0048f47c) == 0) {
          iVar6 = 7;
        }
        else if ((*(int *)&DAT_0048f48c) == 0) {
          iVar6 = 8;
        }
        else if ((*(int *)&DAT_0048f49c) == 0) {
          iVar6 = 9;
        }
        else if ((*(int *)&DAT_0048f4ac) == 0) {
          iVar6 = 10;
        }
        else if ((*(int *)&DAT_0048f4bc) == 0) {
          iVar6 = 0xb;
        }
        else if ((*(int *)&DAT_0048f4cc) == 0) {
          iVar6 = 0xc;
        }
        else if ((*(int *)&DAT_0048f4dc) == 0) {
          iVar6 = 0xd;
        }
        else if ((*(int *)&DAT_0048f4ec) == 0) {
          iVar6 = 0xe;
        }
        else {
          if ((*(int *)&DAT_0048f4fc) != 0) {
            comm_vslam_log_5f75c((char *)("error: wait_response exceed!\n"));
            pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048f3c0);
            FUN_00062b7c((undefined4 *)(puVar3));
            return 0;
          }
          iVar6 = 0xf;
        }
        (&DAT_0048f40c)[iVar6 * 4] = iVar7;
        (&DAT_0048f410)[iVar6 * 8] = param_4;
        (&DAT_0048f418)[iVar6 * 4] = (undefined4 *)(puVar3);
        (&DAT_0048f412)[iVar6 * 0x10] = 0;
        (&DAT_0048f413)[iVar6 * 0x10] = 0;
        (&DAT_0048f414)[iVar6 * 4] = 0;
      }
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048f3c0);
      do {
        uVar8 = DAT_0048f50c;
        iVar2 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048f3f4);
        if (iVar2 != 0) goto LAB_0006a19e;
        FUN_000e0214((undefined4)(iVar7),(undefined4)(iVar7),(uint)(param_1),(int)(param_2),(uint)(param_3),(undefined4)(uVar8));
        DAT_004a58ec = DAT_004a58ec + 1;
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048f3f4);
        FUN_00069d38((undefined4 *)(puVar3));
        iVar2 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048f3c0);
        if (iVar2 != 0) goto LAB_0006a19e;
        cVar1 = (&DAT_0048f412)[iVar6 * 0x10];
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048f3c0);
      } while (cVar1 == '\0');
LAB_0006a076:
      iVar2 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048f3c0);
      if (iVar2 == 0) {
        cVar1 = (&DAT_0048f413)[iVar6 * 0x10];
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048f3c0);
        if (cVar1 != '\0') {
          iVar2 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048f3c0);
          if (iVar2 == 0) {
            uVar8 = (&DAT_0048f414)[iVar6 * 4];
            pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048f3c0);
            iVar2 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048f3c0);
            if (iVar2 == 0) {
              (&DAT_0048f40c)[iVar6 * 4] = 0;
              pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048f3c0);
              FUN_00062b7c((undefined4 *)(puVar3));
              return uVar8;
            }
          }
          goto LAB_0006a19e;
        }
        local_30.tv_nsec = 50000000;
        local_30.tv_sec = 0;
        do {
          iVar2 = nanosleep(&local_30,&local_30);
          if (iVar2 != -1) break;
          piVar5 = (int *)(__errno_location());
        } while (*piVar5 == 4);
        goto LAB_0006a076;
      }
    }
  }
LAB_0006a19e:
                    /* WARNING: Subroutine does not return */
  std____throw_system_error(iVar2);
}

