
void FUN_0002d570(int param_1,int *param_2)

{
  char *pcVar1;
  ostream *poVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint in_fpscr;
  float fVar8;
  longlong lVar9;
  longlong lVar10;
  ulonglong uVar11;
  undefined4 auStack_3c [2];
  char *local_34;
  char *local_30;
  
  if (*(int *)(param_1 + 0x1c) == *(int *)(param_1 + 0x18)) {
    return;
  }
  lVar9 = FUN_0004be44();
  FUN_0002d528((undefined4 *)(&local_34),(int *)((int *)(param_1 + 0x18)));
  if (local_30 != local_34) {
    pcVar4 = (char *)(local_34);
    pcVar3 = (char *)(local_34 + 1);
    pcVar1 = (char *)(local_34);
    if ((char *)0x1e < local_30 && local_34 + 1 < local_30 + -0x1f) {
      do {
        pcVar4 = (char *)(pcVar1 + 0x20);
        pcVar3 = (char *)(pcVar1 + 0x21);
        *pcVar1 = *pcVar1 != -0x80;
        pcVar1[1] = pcVar1[1] != -0x80;
        pcVar1[2] = pcVar1[2] != -0x80;
        pcVar1[3] = pcVar1[3] != -0x80;
        pcVar1[4] = pcVar1[4] != -0x80;
        pcVar1[5] = pcVar1[5] != -0x80;
        pcVar1[6] = pcVar1[6] != -0x80;
        pcVar1[7] = pcVar1[7] != -0x80;
        pcVar1[8] = pcVar1[8] != -0x80;
        pcVar1[9] = pcVar1[9] != -0x80;
        pcVar1[10] = pcVar1[10] != -0x80;
        pcVar1[0xb] = pcVar1[0xb] != -0x80;
        pcVar1[0xc] = pcVar1[0xc] != -0x80;
        pcVar1[0xd] = pcVar1[0xd] != -0x80;
        pcVar1[0xe] = pcVar1[0xe] != -0x80;
        HintPreloadData(pcVar1 + 0x22);
        pcVar1[0xf] = pcVar1[0xf] != -0x80;
        pcVar1[0x10] = pcVar1[0x10] != -0x80;
        pcVar1[0x11] = pcVar1[0x11] != -0x80;
        pcVar1[0x12] = pcVar1[0x12] != -0x80;
        pcVar1[0x13] = pcVar1[0x13] != -0x80;
        pcVar1[0x14] = pcVar1[0x14] != -0x80;
        pcVar1[0x15] = pcVar1[0x15] != -0x80;
        pcVar1[0x16] = pcVar1[0x16] != -0x80;
        pcVar1[0x17] = pcVar1[0x17] != -0x80;
        pcVar1[0x18] = pcVar1[0x18] != -0x80;
        pcVar1[0x19] = pcVar1[0x19] != -0x80;
        pcVar1[0x1a] = pcVar1[0x1a] != -0x80;
        pcVar1[0x1b] = pcVar1[0x1b] != -0x80;
        pcVar1[0x1c] = pcVar1[0x1c] != -0x80;
        pcVar1[0x1d] = pcVar1[0x1d] != -0x80;
        pcVar1[0x1e] = pcVar1[0x1e] != -0x80;
        pcVar1[0x1f] = pcVar1[0x1f] != -0x80;
        pcVar1 = (char *)(pcVar4);
      } while (pcVar3 < local_30 + -0x1f);
    }
    for (; *pcVar4 = *pcVar4 != -0x80, local_30 != pcVar3; pcVar3 = (char *)(pcVar3 + 1)) {
      pcVar4 = (char *)(pcVar3);
    }
  }
  iVar6 = *(int *)(param_1 + 0x38);
  fVar8 = BITCAST(float, VCVT_S32_TO_F32(iVar6 + -1,(byte)(in_fpscr >> 0x16) & 3));
  iVar7 = *(int *)(param_1 + 0x34);
  FUN_00096e84((int)((int)local_34),(int)(iVar7),(int)(iVar6),
               (uint)((int)(*(float *)*param_2 / *(float *)(param_1 + 0x3c) + *(float *)(param_1 + 0x2c))),
               (uint)((int)((fVar8 - *(float *)(param_1 + 0x30)) -
                    ((float *)*param_2)[1] / *(float *)(param_1 + 0x3c))),(char)('\x01'),(char)(-1));
  FUN_00096e84((int)((int)local_34),(int)(iVar7),(int)(iVar6),
               (uint)((int)(*(float *)(*param_2 + 8) / *(float *)(param_1 + 0x3c) +
                    *(float *)(param_1 + 0x2c))),
               (uint)((int)((fVar8 - *(float *)(param_1 + 0x30)) -
                    *(float *)(*param_2 + 0xc) / *(float *)(param_1 + 0x3c))),(char)('\x01'),(char)(-1));
  iVar6 = (int)local_30 - (int)local_34;
  if (iVar6 < 1) {
    iVar7 = 0;
  }
  else {
    iVar5 = 0;
    iVar7 = 0;
    do {
      if ((local_34[iVar5] != -1) && (*(char *)(*(int *)(param_1 + 0x18) + iVar5) != -0x80)) {
        *(undefined1 *)(*(int *)(param_1 + 0x18) + iVar5) = 0x80;
        iVar7 = iVar7 + 1;
        iVar6 = (int)local_30 - (int)local_34;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar6);
  }
  lVar10 = FUN_0004be44();
  ceres_24f8a8((undefined4 *)(auStack_3c),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),(undefined4)(0x405))
  ;
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_3c)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"denosie_detached_group, ",0x18);
  poVar2 = (ostream *)((ostream *)std__ostream__operator(poVar2,iVar7));
  std____ostream_insert_char_std__char_traits_char(poVar2,"/",1);
  poVar2 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar2));
  std____ostream_insert_char_std__char_traits_char(poVar2,", t=",4);
  uVar11 = __aeabi_uldivmod(lVar10 - lVar9,1000);
  std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar11 >> 0x20),poVar2));
  ceres_24ff84((undefined4 *)(auStack_3c));
  if (local_34 != (char *)0x0) {
    operator_delete(local_34);
  }
  return;
}

