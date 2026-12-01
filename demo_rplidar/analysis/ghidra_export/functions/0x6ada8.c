
void CommVSLAM_vf09(int param_1,double *param_2)

{
  int iVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double adStack_98 [2];
  double local_88;
  double local_80;
  double local_78;
  double local_70;
  double local_68;
  double local_60;
  double local_58;
  double local_50;
  double local_48;
  double local_40;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x1d90));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  if (*(char *)(param_1 + 0x1da8) != '\0') {
    dVar2 = param_2[4];
    dVar4 = param_2[5];
    dVar7 = param_2[6];
    dVar3 = dVar4 + dVar4;
    dVar6 = dVar7 + dVar7;
    dVar5 = param_2[7];
    dVar8 = dVar2 * (dVar2 + dVar2);
    local_58 = (dVar2 + dVar2) * dVar5;
    local_80 = 1.0 - (dVar4 * dVar3 + dVar7 * dVar6);
    local_40 = 1.0 - (dVar8 + dVar4 * dVar3);
    local_48 = dVar4 * dVar6 - local_58;
    local_60 = 1.0 - (dVar8 + dVar7 * dVar6);
    local_58 = local_58 + dVar4 * dVar6;
    local_68 = dVar2 * dVar3 - dVar6 * dVar5;
    local_50 = dVar3 * dVar5 + dVar2 * dVar6;
    local_78 = dVar6 * dVar5 + dVar2 * dVar3;
    local_70 = dVar2 * dVar6 - dVar3 * dVar5;
    FUN_0006aaa0((double *)(adStack_98),(int)((int)&local_80),(int)(0),(int)(1),(int)(2));
    dVar2 = param_2[1];
    *(float *)(param_1 + 0x1d40) = (float)*param_2;
    *(float *)(param_1 + 0x1d44) = (float)dVar2;
    *(float *)(param_1 + 0x1d48) = (float)local_88;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x1d90));
  return;
}

