
void FUN_0004b0fc(void)

{
  byte *__s;
  byte *pbVar1;
  byte bVar2;
  FILE *pFVar3;
  char *pcVar4;
  ostream *poVar5;
  int iVar6;
  size_t sVar7;
  int *piVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined4 auStack_e8 [2];
  undefined4 auStack_e0 [2];
  char *local_d8;
  char *local_d4;
  char local_d0 [13];
  byte abStack_c3 [4];
  byte local_bf [131];
  
  __s = (byte *)(abStack_c3 + 3);
  pFVar3 = (FILE *)(fopen("/proc/cpuinfo","r"));
  local_d4 = (char *)((char *)0x0);
  local_d0[0] = '\0';
  local_d8 = (char *)(local_d0);
  while (pcVar4 = (char *)(fgets((char *)__s,0x80,pFVar3)), pcVar4 != (char *)0x0) {
    iVar6 = strncmp((char *)__s,"Hardware",8);
    if (iVar6 == 0) {
      strlen((char *)__s);
      std____cxx11__string___M_replace((uint)&local_d8,0,local_d4,(uint)__s);
    }
  }
  fclose(pFVar3);
  ceres_24f8a8((undefined4 *)(auStack_e8),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/utilities.cc"),
               (undefined4)(0x10d));
  poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_e8)));
  std____ostream_insert_char_std__char_traits_char(poVar5,"CPU: ",5);
  poVar5 = (ostream *)(std____ostream_insert_char_std__char_traits_char(poVar5,local_d8,(int)local_d4));
  piVar8 = (int *)(*(int **)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0x7c));
  if (piVar8 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    std____throw_bad_cast();
  }
  if ((char)piVar8[7] == '\0') {
    std__ctype_char____M_widen_init();
    if (*(code **)(*piVar8 + 0x18) != (code *)&LAB_000260ac_1) {
      (**(code **)(*piVar8 + 0x18))(piVar8,10);
    }
  }
  std__ostream__put((char)poVar5);
  std__ostream__flush();
  ceres_24ff84((undefined4 *)(auStack_e8));
  std____ostream_insert_char_std__char_traits_char((ostream *)&std__cout,"CPU: ",5);
  poVar5 = (ostream *)(std____ostream_insert_char_std__char_traits_char
                     ((ostream *)&std__cout,local_d8,(int)local_d4));
  piVar8 = (int *)(*(int **)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0x7c));
  if (piVar8 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    std____throw_bad_cast();
  }
  if ((char)piVar8[7] == '\0') {
    std__ctype_char____M_widen_init();
    if (*(code **)(*piVar8 + 0x18) != (code *)&LAB_000260ac_1) {
      (**(code **)(*piVar8 + 0x18))(piVar8,10);
    }
  }
  std__ostream__put((char)poVar5);
  std__ostream__flush();
  pFVar3 = (FILE *)(fopen("/proc/meminfo","r"));
  lVar9 = -1;
  lVar10 = -1;
  lVar11 = -1;
  while (pcVar4 = (char *)(fgets((char *)__s,0x80,pFVar3)), pcVar4 != (char *)0x0) {
    iVar6 = strncmp((char *)__s,"MemTotal:",9);
    if (iVar6 == 0) {
      sVar7 = strlen((char *)__s);
      pbVar1 = (byte *)(__s);
      bVar2 = abStack_c3[3];
      while (9 < bVar2 - 0x30) {
        pbVar1 = (byte *)(pbVar1 + 1);
        bVar2 = *pbVar1;
      }
      abStack_c3[sVar7] = 0;
      lVar11 = strtol((char *)pbVar1,(char **)0x0,10);
    }
    iVar6 = strncmp((char *)__s,"MemFree:",8);
    if (iVar6 == 0) {
      sVar7 = strlen((char *)__s);
      pbVar1 = (byte *)(__s);
      bVar2 = abStack_c3[3];
      while (9 < bVar2 - 0x30) {
        pbVar1 = (byte *)(pbVar1 + 1);
        bVar2 = *pbVar1;
      }
      abStack_c3[sVar7] = 0;
      lVar10 = strtol((char *)pbVar1,(char **)0x0,10);
    }
    iVar6 = strncmp((char *)__s,"MemAvailable:",0xd);
    if (iVar6 == 0) {
      sVar7 = strlen((char *)__s);
      pbVar1 = (byte *)(__s);
      bVar2 = abStack_c3[3];
      while (9 < bVar2 - 0x30) {
        pbVar1 = (byte *)(pbVar1 + 1);
        bVar2 = *pbVar1;
      }
      abStack_c3[sVar7] = 0;
      lVar9 = strtol((char *)pbVar1,(char **)0x0,10);
    }
  }
  fclose(pFVar3);
  ceres_24f8a8((undefined4 *)(auStack_e0),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/utilities.cc"),
               (undefined4)(0x121));
  poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_e0)));
  std____ostream_insert_char_std__char_traits_char(poVar5,"Mem: ",5);
  fVar14 = BITCAST(float, VFP_VectorSignedFixedToFloat_32(lVar11,0x20,10));
  poVar5 = (ostream *)(std__ostream___M_insert_double((double)fVar14));
  std____ostream_insert_char_std__char_traits_char(poVar5,"/",1);
  fVar13 = BITCAST(float, VFP_VectorSignedFixedToFloat_32(lVar10,0x20,10));
  poVar5 = (ostream *)(std__ostream___M_insert_double((double)fVar13));
  std____ostream_insert_char_std__char_traits_char(poVar5,"/",1);
  fVar12 = BITCAST(float, VFP_VectorSignedFixedToFloat_32(lVar9,0x20,10));
  poVar5 = (ostream *)(std__ostream___M_insert_double((double)fVar12));
  piVar8 = (int *)(*(int **)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0x7c));
  if (piVar8 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    std____throw_bad_cast();
  }
  if ((char)piVar8[7] == '\0') {
    std__ctype_char____M_widen_init();
    if (*(code **)(*piVar8 + 0x18) != (code *)&LAB_000260ac_1) {
      (**(code **)(*piVar8 + 0x18))(piVar8,10);
    }
  }
  std__ostream__put((char)poVar5);
  std__ostream__flush();
  ceres_24ff84((undefined4 *)(auStack_e0));
  std____ostream_insert_char_std__char_traits_char((ostream *)&std__cout,"Mem: ",5);
  poVar5 = (ostream *)(std__ostream___M_insert_double((double)fVar14));
  std____ostream_insert_char_std__char_traits_char(poVar5,"/",1);
  poVar5 = (ostream *)(std__ostream___M_insert_double((double)fVar13));
  std____ostream_insert_char_std__char_traits_char(poVar5,"/",1);
  poVar5 = (ostream *)(std__ostream___M_insert_double((double)fVar12));
  piVar8 = (int *)(*(int **)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0x7c));
  if (piVar8 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    std____throw_bad_cast();
  }
  if ((char)piVar8[7] == '\0') {
    std__ctype_char____M_widen_init();
    if (*(code **)(*piVar8 + 0x18) != (code *)&LAB_000260ac_1) {
      (**(code **)(*piVar8 + 0x18))(piVar8,10);
    }
  }
  std__ostream__put((char)poVar5);
  std__ostream__flush();
  if (local_d8 != local_d0) {
    operator_delete(local_d8);
  }
  return;
}

