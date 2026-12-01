
/* WARNING: Removing unreachable block (ram,0x000639a4) */

void FUN_00063910(int param_1,float *param_2)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  float *pfVar4;
  uint in_fpscr;
  uint uVar5;
  float fVar6;
  float fVar7;
  float local_5b8 [360];
  float fStack_18;
  
  pfVar4 = (float *)(local_5b8);
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xf00));
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar3);
  }
  memcpy(local_5b8,(void *)(param_1 + 0x5a4),0x5a0);
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xf00));
  do {
    while( true ) {
      fVar7 = *pfVar4;
      pfVar4 = (float *)(pfVar4 + 1);
      in_fpscr = in_fpscr & 0xfffffff;
      uVar1 = in_fpscr | (uint)(fVar7 < 0.0) << 0x1f | (uint)(fVar7 == 0.0) << 0x1e;
      uVar5 = uVar1 | (uint)NAN(fVar7) << 0x1c;
      bVar2 = (byte)(uVar1 >> 0x18);
      if (((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar5 >> 0x1c) & 1)) ||
         (uVar5 = in_fpscr, 0.4 <= fVar7)) break;
      fVar6 = BITCAST(float, VCVT_S32_TO_F32(*(undefined4 *)(param_1 + 0x10d8),
                                         (byte)(in_fpscr >> 0x16) & 3));
      *param_2 = fVar6 + fVar7;
      param_2 = (float *)(param_2 + 1);
      if (&fStack_18 == pfVar4) {
        return;
      }
    }
    *param_2 = fVar7;
    param_2 = (float *)(param_2 + 1);
    in_fpscr = uVar5;
  } while (&fStack_18 != pfVar4);
  return;
}

