
void CommVSLAM_vf66(float param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  uint in_fpscr;
  float fVar7;
  
  uVar5 = (uint)DAT_0048efcc;
  DataMemoryBarrier(0x1b);
  if (((DAT_0048efcc & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_0048efcc), iVar2 != 0)) {
    pcVar3 = (char *)(getenv("HOSLAM_CONFIG_ENABLE"));
    uVar6 = 0;
    if (pcVar3 != (char *)0x0) {
      lVar4 = strtol(pcVar3,(char **)(uVar5 & 1),10);
      uVar6 = (uint)(lVar4 == 1);
    }
    DAT_0048efd4 = (undefined1)uVar6;
    printf("HOSLAM_CONFIG_ENABLE %d\n",uVar6);
    DAT_0048efd0 = 0;
    DAT_0048efd5 = 0;
    __cxa_guard_release(&DAT_0048efcc);
    __aeabi_atexit(&DAT_0048efd0,FUN_0004abd8 + 1,&DAT_004687e8);
  }
  FUN_0009c3d0(param_1,(int *)(&DAT_0048efd0),(char *)("HOSLAM_GYRO_KGTG"));
  if (param_3 + 0xfeU < 0x1fd) {
    piVar1 = (int *)(FUN_000613d4());
    fVar7 = BITCAST(float, VCVT_S32_TO_F32(param_3,(byte)(in_fpscr >> 0x16) & 3));
    FUN_0009c3d0(fVar7,(int *)(piVar1),(char *)("HOSLAM_TOF_OFFSET"));
  }
  uVar5 = (uint)DAT_0048efcc;
  DataMemoryBarrier(0x1b);
  if (((DAT_0048efcc & 1) != 0) || (iVar2 = __cxa_guard_acquire(&DAT_0048efcc), iVar2 == 0)) {
    FUN_0009c320((int *)(&DAT_0048efd0));
    return;
  }
  pcVar3 = (char *)(getenv("HOSLAM_CONFIG_ENABLE"));
  uVar6 = 0;
  if (pcVar3 != (char *)0x0) {
    lVar4 = strtol(pcVar3,(char **)(uVar5 & 1),10);
    uVar6 = (uint)(lVar4 == 1);
  }
  DAT_0048efd4 = (undefined1)uVar6;
  printf("HOSLAM_CONFIG_ENABLE %d\n",uVar6);
  DAT_0048efd0 = 0;
  DAT_0048efd5 = 0;
  __cxa_guard_release(&DAT_0048efcc);
  __aeabi_atexit(&DAT_0048efd0,FUN_0004abd8 + 1,&DAT_004687e8);
  FUN_0009c320((int *)(&DAT_0048efd0));
  return;
}

