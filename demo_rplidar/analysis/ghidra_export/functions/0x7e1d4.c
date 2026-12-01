
/* WARNING: Removing unreachable block (ram,0x0007e2b0) */
/* WARNING: Removing unreachable block (ram,0x0007e3a0) */

void CommVSLAM_vf38(int *param_1)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  undefined1 *puVar4;
  pthread_mutex_t *ppVar5;
  int iVar6;
  float local_e8c [21];
  undefined1 auStack_e38 [720];
  int aiStack_b68 [360];
  float afStack_5c8 [361];
  
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x3ba));
  if (iVar3 == 0) {
    memcpy(aiStack_b68,param_1 + 1,0x5a0);
    memcpy(afStack_5c8,param_1 + 0x169,0x5a0);
    memcpy(auStack_e38,param_1 + 0x2d1,0x2d0);
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x3ba));
    iVar3 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x445));
    if (iVar3 == 0) {
      iVar6 = param_1[0x443];
      iVar3 = param_1[0x444];
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x445));
      if (0 < iVar3) {
        FUN_00063f00((int)((int)param_1),(void *)(aiStack_b68),(void *)(auStack_e38),(int)(iVar6),(int)(iVar3));
      }
      FUN_0007db20((int *)(param_1),(undefined4)(aiStack_b68));
      FUN_00079348((int)((int)param_1),(int)((int)aiStack_b68));
      FUN_0007c5a0((int)((int)param_1),(float *)(afStack_5c8));
      if ((char)param_1[0x806] != '\0') {
        ppVar5 = (pthread_mutex_t *)(FUN_00068d90((int)((int)param_1),(undefined4)(afStack_5c8),(int)(0)));
        local_e8c[0] = 0.0;
        if (ppVar5 != (pthread_mutex_t *)0x0) {
          local_e8c[0] = 1.0;
        }
        if (*(code **)(*param_1 + 0xb8) == CommVSLAM_vf46 + 1) {
          FUN_001ea608((int)(0x19),(undefined4)(0),(float *)(local_e8c));
          local_e8c[6] = local_e8c[0];
          local_e8c[2] = 1.00893e-43;
          local_e8c[3] = 3.50325e-44;
          local_e8c[4] = 0.0;
          local_e8c[5] = 1.4013e-45;
          local_e8c[1] = 2.30836e-41;
          cVar2 = FUN_000e0208();
          uVar1 = DAT_0048f50c;
          if (cVar2 != '\0') {
            iVar3 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048f3f4);
            if (iVar3 != 0) goto LAB_0007e3c2;
            FUN_000e0214((undefined4)(0),(undefined4)(0),(uint)(0x4059),(int)((int)(local_e8c + 1)),(uint)(0x50),(undefined4)(uVar1));
            DAT_004a58ec = DAT_004a58ec + 1;
            pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048f3f4);
          }
        }
        else {
          (**(code **)(*param_1 + 0xb8))(param_1,0x19,0,local_e8c,1);
        }
      }
      puVar4 = (undefined1 *)(FUN_000ee444());
      if (puVar4 != (undefined1 *)0x0) {
        puVar4 = (undefined1 *)(FUN_000ee444());
        FUN_000ee8a0((int)((int)puVar4),(undefined4)(0x11),(uint)(0),(int *)(aiStack_b68),(int)(0x168));
      }
      return;
    }
  }
LAB_0007e3c2:
                    /* WARNING: Subroutine does not return */
  std____throw_system_error(iVar3);
}

