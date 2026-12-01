
undefined4 FUN_0004ad6c(undefined4 *param_1)

{
  byte *__s;
  byte *pbVar1;
  byte bVar2;
  FILE *__stream;
  char *pcVar3;
  int iVar4;
  size_t sVar5;
  ostream *poVar6;
  int *piVar7;
  long lVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  long local_cc;
  long local_c8;
  long local_c4;
  undefined4 uStack_c0;
  byte abStack_bb [4];
  byte local_b7 [131];
  
  lVar8 = -1;
  local_c4 = -1;
  local_c8 = -1;
  local_cc = -1;
  __s = (byte *)(abStack_bb + 3);
  __stream = (FILE *)(fopen("/proc/self/status","r"));
  while (pcVar3 = (char *)(fgets((char *)__s,0x80,__stream)), pcVar3 != (char *)0x0) {
    while( true ) {
      iVar4 = strncmp((char *)__s,"VmSize:",7);
      if (iVar4 == 0) {
        sVar5 = strlen((char *)__s);
        pbVar1 = (byte *)(__s);
        bVar2 = abStack_bb[3];
        while (9 < bVar2 - 0x30) {
          pbVar1 = (byte *)(pbVar1 + 1);
          bVar2 = *pbVar1;
        }
        abStack_bb[sVar5] = 0;
        strtol((char *)pbVar1,(char **)0x0,10);
      }
      iVar4 = strncmp((char *)__s,"VmPeak:",7);
      if (iVar4 == 0) {
        sVar5 = strlen((char *)__s);
        pbVar1 = (byte *)(__s);
        bVar2 = abStack_bb[3];
        while (9 < bVar2 - 0x30) {
          pbVar1 = (byte *)(pbVar1 + 1);
          bVar2 = *pbVar1;
        }
        abStack_bb[sVar5] = 0;
        strtol((char *)pbVar1,(char **)0x0,10);
      }
      iVar4 = strncmp((char *)__s,"VmData:",7);
      if (iVar4 == 0) {
        sVar5 = strlen((char *)__s);
        pbVar1 = (byte *)(__s);
        bVar2 = abStack_bb[3];
        while (9 < bVar2 - 0x30) {
          pbVar1 = (byte *)(pbVar1 + 1);
          bVar2 = *pbVar1;
        }
        abStack_bb[sVar5] = 0;
        local_cc = strtol((char *)pbVar1,(char **)0x0,10);
      }
      iVar4 = strncmp((char *)__s,"VmStk:",6);
      if (iVar4 == 0) {
        sVar5 = strlen((char *)__s);
        pbVar1 = (byte *)(__s);
        bVar2 = abStack_bb[3];
        while (9 < bVar2 - 0x30) {
          pbVar1 = (byte *)(pbVar1 + 1);
          bVar2 = *pbVar1;
        }
        abStack_bb[sVar5] = 0;
        local_c8 = strtol((char *)pbVar1,(char **)0x0,10);
      }
      iVar4 = strncmp((char *)__s,"VmRSS:",6);
      if (iVar4 == 0) {
        sVar5 = strlen((char *)__s);
        pbVar1 = (byte *)(__s);
        bVar2 = abStack_bb[3];
        while (9 < bVar2 - 0x30) {
          pbVar1 = (byte *)(pbVar1 + 1);
          bVar2 = *pbVar1;
        }
        abStack_bb[sVar5] = 0;
        local_c4 = strtol((char *)pbVar1,(char **)0x0,10);
      }
      iVar4 = strncmp((char *)__s,"VmHWM:",6);
      if (iVar4 != 0) break;
      sVar5 = strlen((char *)__s);
      pbVar1 = (byte *)(__s);
      bVar2 = abStack_bb[3];
      while (9 < bVar2 - 0x30) {
        pbVar1 = (byte *)(pbVar1 + 1);
        bVar2 = *pbVar1;
      }
      abStack_bb[sVar5] = 0;
      lVar8 = strtol((char *)pbVar1,(char **)0x0,10);
      pcVar3 = (char *)(fgets((char *)__s,0x80,__stream));
      if (pcVar3 == (char *)0x0) goto LAB_0004ae60;
    }
  }
LAB_0004ae60:
  fclose(__stream);
  ceres_24f8a8((undefined4 *)(&uStack_c0),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/utilities.cc"),
               (undefined4)(0xfd));
  poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&uStack_c0)));
  poVar6 = (ostream *)(std____ostream_insert_char_std__char_traits_char(poVar6,(char *)*param_1,param_1[1]));
  std____ostream_insert_char_std__char_traits_char(poVar6," ",1);
  fVar11 = BITCAST(float, VFP_VectorSignedFixedToFloat_32(local_c4,0x20,10));
  poVar6 = (ostream *)(std__ostream___M_insert_double((double)fVar11));
  std____ostream_insert_char_std__char_traits_char(poVar6,"/",1);
  fVar10 = BITCAST(float, VFP_VectorSignedFixedToFloat_32(lVar8,0x20,10));
  poVar6 = (ostream *)(std__ostream___M_insert_double((double)fVar10));
  std____ostream_insert_char_std__char_traits_char(poVar6,"/",1);
  fVar9 = BITCAST(float, VFP_VectorSignedFixedToFloat_32(local_cc,0x20,10));
  poVar6 = (ostream *)(std__ostream___M_insert_double((double)fVar9));
  std____ostream_insert_char_std__char_traits_char(poVar6,"/",1);
  fVar9 = BITCAST(float, VFP_VectorSignedFixedToFloat_32(local_c8,0x20,10));
  std__ostream___M_insert_double((double)fVar9);
  ceres_24ff84((undefined4 *)(&uStack_c0));
  poVar6 = (ostream *)(std____ostream_insert_char_std__char_traits_char
                     ((ostream *)&std__cout,(char *)*param_1,param_1[1]));
  std____ostream_insert_char_std__char_traits_char(poVar6," ",1);
  poVar6 = (ostream *)(std__ostream___M_insert_double((double)fVar11));
  std____ostream_insert_char_std__char_traits_char(poVar6,"/",1);
  poVar6 = (ostream *)(std__ostream___M_insert_double((double)fVar10));
  piVar7 = (int *)(*(int **)(poVar6 + *(int *)(*(int *)poVar6 + -0xc) + 0x7c));
  if (piVar7 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    std____throw_bad_cast();
  }
  if ((char)piVar7[7] == '\0') {
    std__ctype_char____M_widen_init();
    if (*(code **)(*piVar7 + 0x18) != (code *)&LAB_000260ac_1) {
      (**(code **)(*piVar7 + 0x18))(piVar7,10);
    }
  }
  std__ostream__put((char)poVar6);
  std__ostream__flush();
  return 0;
}

