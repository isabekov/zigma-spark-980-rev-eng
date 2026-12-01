
void * thread_recv_hoslam_map(void *arg)

{
  uint uVar1;
  key_t __key;
  key_t kVar2;
  int semid;
  int va1;
  int *piVar3;
  char *pcVar4;
  uint *puVar5;
  uint *puVar6;
  char *fmt;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  uint *puVar10;
  size_t unaff_r5;
  size_t sVar11;
  uint *puVar12;
  uint local_38 [5];
  
  __key = ftok("/",0xb);
  kVar2 = ftok("/",0xc);
  semid = sys_sem_create(kVar2,2);
  if ((semid != -1) || (semid = sys_sem_get(kVar2,2), semid != -1)) {
    va1 = shmget(__key,0x64000,0x3b6);
    if (va1 == -1) {
      piVar3 = __errno_location();
      pcVar4 = strerror(*piVar3);
      fmt = "shmget: %s";
    }
    else {
      sys_log(0,"recv_map shm: key=0x%08x id=%d",__key,va1);
      puVar5 = shmat(va1,(void *)0x0,0);
      if (puVar5 != (uint *)0xffffffff) {
        puVar12 = puVar5 + 4;
LAB_0001ad28:
        do {
          sys_sem_wait(semid,1);
          puVar10 = local_38;
          puVar8 = puVar5;
          do {
            puVar6 = puVar8 + 2;
            uVar7 = puVar8[1];
            *puVar10 = *puVar8;
            uVar1 = local_38[0];
            puVar10[1] = uVar7;
            uVar7 = local_38[1];
            puVar10 = puVar10 + 2;
            puVar8 = puVar6;
          } while (puVar6 != puVar12);
          switch(local_38[0]) {
          case 0:
            sys_log(0,"recv_map: w=%d h=%d ox=%.2f oy=%.2f resolution=%.2f dx=%.2f dy=%.2f",
                    puVar5[4],puVar5[5],(double)BITCAST(float, puVar5[6]),(double)BITCAST(float, puVar5[7]),
                    (double)BITCAST(float, puVar5[10]),(double)BITCAST(float, puVar5[8]),(double)BITCAST(float, puVar5[9]));
            uVar7 = local_38[1];
            puVar6 = malloc(local_38[1]);
            if (puVar6 == (uint *)0x0) {
              pcVar4 = "recv_map: malloc ERROR!";
              break;
            }
            puVar10 = puVar6;
            unaff_r5 = uVar7;
LAB_0001add4:
            puVar8 = puVar12;
LAB_0001add6:
            memcpy(puVar6,puVar8,uVar7);
            goto LAB_0001adda;
          case 1:
            sVar11 = local_38[1] + 4;
            puVar10 = malloc(sVar11);
            if (puVar10 != (uint *)0x0) {
LAB_0001ae3a:
              puVar6 = puVar10 + 1;
              *puVar10 = uVar7 >> 3;
              unaff_r5 = uVar7 + 4;
              goto LAB_0001add4;
            }
            pcVar4 = "recv_position: malloc ERROR!";
            uVar7 = sVar11;
            break;
          default:
            puVar10 = (uint *)0x0;
LAB_0001adda:
            sys_sem_signal(semid,0);
            recv_data(uVar1,unaff_r5,puVar10);
            free(puVar10);
            goto LAB_0001ad28;
          case 3:
            sVar11 = local_38[1] + 4;
            sys_log(1,"recv_path: count = %d",local_38[1] >> 3);
            puVar10 = malloc(sVar11);
            if (puVar10 != (uint *)0x0) goto LAB_0001ae3a;
            pcVar4 = "recv_path: malloc ERROR!";
            uVar7 = sVar11;
            break;
          case 4:
            uVar7 = local_38[1] - 0xc;
            unaff_r5 = local_38[1] + 0x10;
            sys_log(1,"recv_traj_path: count = %d",uVar7 / 0xc);
            puVar10 = malloc(unaff_r5);
            if (puVar10 != (uint *)0x0) {
              *puVar10 = uVar7 / 0xc;
              uVar9 = puVar5[5];
              puVar10[1] = *puVar12;
              puVar10[2] = uVar9;
              puVar10[3] = puVar5[6];
              puVar6 = puVar10 + 4;
              puVar8 = puVar5 + 7;
              goto LAB_0001add6;
            }
            pcVar4 = "recv_trajectory_path: malloc ERROR!\n";
            uVar7 = unaff_r5;
          }
          sys_log(3,pcVar4);
          sys_sem_signal(semid,0);
          unaff_r5 = uVar7;
        } while( true );
      }
      piVar3 = __errno_location();
      pcVar4 = strerror(*piVar3);
      fmt = "receive_map_from_hoslam_app: %s";
    }
    sys_log(3,fmt,pcVar4);
  }
  return (void *)0x0;
}

