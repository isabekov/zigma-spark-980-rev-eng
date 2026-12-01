
/* WARNING: Removing unreachable block (ram,0x000641a0) */

void FUN_00063f00(int param_1,void *param_2,void *param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  char cVar2;
  short *psVar3;
  float *pfVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  short asStack_e50 [360];
  float afStack_b80 [13];
  float local_b4c [347];
  undefined4 local_5e0;
  undefined4 local_5dc;
  undefined4 local_5d8;
  int local_5d4;
  undefined1 auStack_5d0 [720];
  undefined1 auStack_300 [724];
  
  if (param_5 + param_4 < 0x169) {
    memcpy(afStack_b80,(void *)((int)param_2 + param_4 * 4),param_5 << 2);
  }
  else {
    iVar5 = 0x168 - param_4;
    memcpy(afStack_b80,(void *)((int)param_2 + param_4 * 4),iVar5 * 4);
    if (0 < param_5 - iVar5) {
      memcpy(afStack_b80 + iVar5,param_2,(param_5 - iVar5) * 4);
    }
  }
  local_5dc = 0x5a8;
  local_5d4 = param_5;
  local_5e0 = 0x405c;
  if (*(char *)(param_1 + 0x110a) == '\0') {
    local_5d8 = 0xffffffff;
  }
  else {
    local_5d8 = 1;
  }
  if (0 < param_5) {
    if (param_5 < 0x11) {
      iVar5 = 0;
    }
    else {
      iVar5 = 0;
      psVar3 = (short *)(asStack_e50 + 0xd);
      pfVar4 = (float *)(local_b4c);
      do {
        iVar5 = iVar5 + 0x10;
        fVar6 = pfVar4[-0xc];
        fVar7 = pfVar4[-0xb];
        fVar8 = pfVar4[-10];
        fVar9 = pfVar4[-9];
        fVar10 = pfVar4[-8];
        fVar11 = pfVar4[-7];
        fVar12 = pfVar4[-6];
        fVar13 = pfVar4[-5];
        fVar14 = pfVar4[-4];
        fVar15 = pfVar4[-3];
        fVar16 = pfVar4[-2];
        fVar17 = pfVar4[-1];
        fVar18 = *pfVar4;
        fVar19 = pfVar4[1];
        HintPreloadData(pfVar4);
        HintPreloadData(pfVar4 + 8);
        psVar3[-0xd] = (ushort)(0.0 < pfVar4[-0xd] / 0.001) * (short)(int)(pfVar4[-0xd] / 0.001);
        psVar3[-0xc] = (ushort)(0.0 < fVar6 / 0.001) * (short)(int)(fVar6 / 0.001);
        psVar3[-0xb] = (ushort)(0.0 < fVar7 / 0.001) * (short)(int)(fVar7 / 0.001);
        psVar3[-10] = (ushort)(0.0 < fVar8 / 0.001) * (short)(int)(fVar8 / 0.001);
        psVar3[-9] = (ushort)(0.0 < fVar9 / 0.001) * (short)(int)(fVar9 / 0.001);
        psVar3[-8] = (ushort)(0.0 < fVar10 / 0.001) * (short)(int)(fVar10 / 0.001);
        psVar3[-7] = (ushort)(0.0 < fVar11 / 0.001) * (short)(int)(fVar11 / 0.001);
        psVar3[-6] = (ushort)(0.0 < fVar12 / 0.001) * (short)(int)(fVar12 / 0.001);
        psVar3[-5] = (ushort)(0.0 < fVar13 / 0.001) * (short)(int)(fVar13 / 0.001);
        psVar3[-4] = (ushort)(0.0 < fVar14 / 0.001) * (short)(int)(fVar14 / 0.001);
        psVar3[-3] = (ushort)(0.0 < fVar15 / 0.001) * (short)(int)(fVar15 / 0.001);
        psVar3[-2] = (ushort)(0.0 < fVar16 / 0.001) * (short)(int)(fVar16 / 0.001);
        HintPreloadData(psVar3);
        psVar3[-1] = (ushort)(0.0 < fVar17 / 0.001) * (short)(int)(fVar17 / 0.001);
        *psVar3 = (ushort)(0.0 < fVar18 / 0.001) * (short)(int)(fVar18 / 0.001);
        psVar3[1] = (ushort)(0.0 < fVar19 / 0.001) * (short)(int)(fVar19 / 0.001);
        psVar3[2] = (ushort)(0.0 < pfVar4[2] / 0.001) * (short)(int)(pfVar4[2] / 0.001);
        psVar3 = (short *)(psVar3 + 0x10);
        pfVar4 = (float *)(pfVar4 + 0x10);
      } while (iVar5 != (param_5 - 0x11U & 0xfffffff0) + 0x10);
    }
    pfVar4 = (float *)(afStack_b80 + iVar5);
    psVar3 = (short *)(asStack_e50 + iVar5 + -1);
    do {
      fVar6 = *pfVar4;
      pfVar4 = (float *)(pfVar4 + 1);
      iVar5 = iVar5 + 1;
      psVar3 = (short *)(psVar3 + 1);
      *psVar3 = (ushort)(0.0 < fVar6 / 0.001) * (short)(int)(fVar6 / 0.001);
    } while (iVar5 < param_5);
  }
  memcpy(auStack_5d0,asStack_e50,param_5 << 1);
  memcpy(auStack_300,param_3,param_5 << 1);
  cVar2 = FUN_000e0208();
  uVar1 = DAT_0048f50c;
  if (cVar2 != '\0') {
    iVar5 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048f3f4);
    if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
      std____throw_system_error(iVar5);
    }
    FUN_000e0214((undefined4)(0),(undefined4)(0),(uint)(0x405c),(int)((int)&local_5e0),(uint)(0x5b0),(undefined4)(uVar1));
    DAT_004a58ec = DAT_004a58ec + 1;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048f3f4);
  }
  return;
}

