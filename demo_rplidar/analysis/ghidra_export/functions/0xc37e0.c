
void FUN_000c37e0(void *param_1,int *param_2,int param_3,pthread_mutex_t *param_4)

{
  bool bVar1;
  char cVar2;
  ostream *poVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  pthread_mutex_t *ppVar11;
  uint uVar12;
  uint uVar13;
  longlong lVar14;
  longlong lVar15;
  longlong lVar16;
  ulonglong uVar17;
  byte bVar18;
  undefined4 auStack_30 [3];
  
  ceres_24f8a8((undefined4 *)(auStack_30),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
               (undefined4)(0x630));
  poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_30)));
  std____ostream_insert_char_std__char_traits_char
            (poVar3,"Relocation::SaveInfo(m_disk_save=",0x21);
  poVar3 = (ostream *)(std__ostream___M_insert_bool(SUB41(poVar3,0)));
  std__operator(poVar3,")");
  ceres_24ff84((undefined4 *)(auStack_30));
  lVar14 = FUN_0004be44();
  puVar4 = (undefined1 *)(FUN_000298bc());
  iVar10 = *(int *)(puVar4 + 4);
  puVar4 = (undefined1 *)(FUN_000298bc());
  if (*(int *)(puVar4 + 0x38) == 0) {
    ceres_24f8a8((undefined4 *)(auStack_30),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),(undefined4)(0x652));
    poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_30)));
    std__operator(poVar3,"relocation:save back_up");
    ceres_24ff84((undefined4 *)(auStack_30));
  }
  else {
    if (param_2 == (int *)0x0) {
LAB_000c38e0:
      cVar2 = *(char *)((int)param_1 + 0x56d);
    }
    else {
      if (*(char *)((int)param_1 + 0xbe0) == '\0') {
LAB_000c385e:
        FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)((int)param_1 + 0xd34)));
        FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)((int)param_1 + 0xd4c)));
        FUN_000294b0((pthread_mutex_t *)(param_4));
        bVar18 = *(byte *)((int)param_1 + 0x56c) ^ 1;
        iVar5 = FUN_000c3450((int)((int)param_1),(int *)(param_2),(int)(param_3),(void *)(param_1),(int)((int)param_1 + 0x90),
                             (undefined4 *)((undefined4 *)((int)param_1 + 0xa8)),
                             (undefined4 *)((undefined4 *)((int)param_1 + 0xc40)),
                             (undefined4 *)((undefined4 *)((int)param_1 + 0xc84)),
                             (undefined4 *)((undefined4 *)((int)param_1 + 0xe08)),
                             (undefined4 *)((undefined4 *)((int)param_1 + 0xca4)),
                             (undefined4 *)((undefined4 *)((int)param_1 + 0xcb4)),(char)(bVar18),(char)(bVar18));
        *(char *)((int)param_1 + 0x56d) = (char)iVar5;
        pthread_mutex_unlock(param_4);
        pthread_mutex_unlock((pthread_mutex_t *)((int)param_1 + 0xd4c));
        pthread_mutex_unlock((pthread_mutex_t *)((int)param_1 + 0xd34));
        goto LAB_000c38e0;
      }
      uVar12 = *(uint *)((int)param_1 + 0xbf0);
      uVar13 = *(int *)((int)param_1 + 0xbf4) + (uint)(0xffd2393f < uVar12);
      lVar15 = FUN_0004be44();
      uVar9 = (uint)((ulonglong)lVar15 >> 0x20);
      bVar1 = uVar13 <= uVar9;
      if (uVar9 == uVar13) {
        bVar1 = uVar12 + 3000000 <= (uint)lVar15;
      }
      if (bVar1) goto LAB_000c385e;
      ceres_24f8a8((undefined4 *)(auStack_30),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),(undefined4)(0x635));
      poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_30)));
      std__operator(poVar3,"  use aggressive saved map");
      ceres_24ff84((undefined4 *)(auStack_30));
      FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)((int)param_1 + 0xd34)));
      FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)((int)param_1 + 0xd4c)));
      FUN_000294b0((pthread_mutex_t *)(param_4));
      bVar18 = *(byte *)((int)param_1 + 0x56c) ^ 1;
      iVar5 = FUN_000c3450((int)((int)param_1),(int *)(param_2),(int)(param_3),(void *)(param_1),(int)((int)param_1 + 0x90),
                           (undefined4 *)((undefined4 *)((int)param_1 + 0xa8)),(undefined4 *)((undefined4 *)((int)param_1 + 0xc40)),
                           (undefined4 *)((undefined4 *)((int)param_1 + 0xc84)),(undefined4 *)((undefined4 *)((int)param_1 + 0xe08))
                           ,(undefined4 *)((undefined4 *)((int)param_1 + 0xca4)),
                           (undefined4 *)((undefined4 *)((int)param_1 + 0xcb4)),(char)(bVar18),(char)(bVar18));
      *(char *)((int)param_1 + 0x56d) = (char)iVar5;
      FUN_000b3d88((void *)(param_1),(void *)((void *)((int)param_1 + 0x5e0)));
      pthread_mutex_unlock(param_4);
      pthread_mutex_unlock((pthread_mutex_t *)((int)param_1 + 0xd4c));
      pthread_mutex_unlock((pthread_mutex_t *)((int)param_1 + 0xd34));
      cVar2 = *(char *)((int)param_1 + 0x56d);
    }
    if (cVar2 != '\0') {
      ppVar11 = (pthread_mutex_t *)((pthread_mutex_t *)FUN_00149c1c());
      FUN_00149e6c((pthread_mutex_t *)(ppVar11),(void *)((void *)((int)param_1 + 0x47c4)));
    }
  }
  lVar15 = FUN_0004be44();
  ceres_24f8a8((undefined4 *)(auStack_30),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
               (undefined4)(0x656));
  poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_30)));
  std____ostream_insert_char_std__char_traits_char(poVar3,"relocation: save state(",0x17);
  poVar3 = (ostream *)(std__ostream___M_insert_bool(SUB41(poVar3,0)));
  std____ostream_insert_char_std__char_traits_char(poVar3,",",1);
  poVar3 = (ostream *)((ostream *)std__ostream__operator(poVar3,iVar10));
  std____ostream_insert_char_std__char_traits_char(poVar3,",",1);
  puVar4 = (undefined1 *)(FUN_000298bc());
  poVar3 = (ostream *)((ostream *)std__ostream__operator(poVar3,*(int *)(puVar4 + 0x38)));
  std__operator(poVar3,")");
  ceres_24ff84((undefined4 *)(auStack_30));
  if (*(char *)((int)param_1 + 0x56d) == '\0') {
    return;
  }
  puVar6 = (undefined1 *)(FUN_00060c94());
  bVar1 = FUN_00172410((int)((int)puVar6));
  puVar7 = (undefined4 *)(FUN_00029eac());
  FUN_001107fc((int)((int)puVar7),(int)((int)param_1 + 0xc84));
  if ((*(char *)((int)param_1 + 0x56c) != '\0') &&
     (cVar2 = FUN_000adfc0((int)((int)param_1)), cVar2 != '\0' || bVar1)) {
    FUN_000bdc0c((void *)(param_1));
    FUN_000b4964((int)((int)param_1),(int)(1));
    puVar6 = (undefined1 *)(FUN_00060c94());
    uVar8 = FUN_001723c0((int)((int)puVar6));
    FUN_000619c8((undefined4)(uVar8));
  }
  iVar10 = *(int *)((int)param_1 + 0xd8c);
  if (iVar10 << 0x1f < 0) {
    ppVar11 = (pthread_mutex_t *)((pthread_mutex_t *)((int)param_1 + 0xd90));
    FUN_00062840((undefined4)(1),(undefined4)(0));
    FUN_000294b0((pthread_mutex_t *)(ppVar11));
    *(uint *)((int)param_1 + 0xd8c) = *(uint *)((int)param_1 + 0xd8c) & 0xfffffffe;
    pthread_mutex_unlock(ppVar11);
    uVar9 = *(uint *)((int)param_1 + 0xd8c);
    if ((uVar9 & 2) != 0) {
      FUN_00062840((undefined4)(2),(undefined4)(0));
      FUN_000294b0((pthread_mutex_t *)(ppVar11));
      *(uint *)((int)param_1 + 0xd8c) = *(uint *)((int)param_1 + 0xd8c) & 0xfffffffd;
      goto LAB_000c3c1e;
    }
joined_r0x000c3bc4:
    if (-1 < (int)(uVar9 << 0x1d)) goto LAB_000c3998;
    FUN_00062840((undefined4)(3),(undefined4)(0));
    FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)((int)param_1 + 0xd90)));
    *(uint *)((int)param_1 + 0xd8c) = *(uint *)((int)param_1 + 0xd8c) & 0xfffffffb;
  }
  else {
    if (iVar10 << 0x1e < 0) {
      FUN_00062840((undefined4)(2),(undefined4)(0));
      FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)((int)param_1 + 0xd90)));
      *(uint *)((int)param_1 + 0xd8c) = *(uint *)((int)param_1 + 0xd8c) & 0xfffffffd;
LAB_000c3c1e:
      pthread_mutex_unlock((pthread_mutex_t *)((int)param_1 + 0xd90));
      uVar9 = *(uint *)((int)param_1 + 0xd8c);
      goto joined_r0x000c3bc4;
    }
    if (-1 < iVar10 << 0x1d) goto LAB_000c3998;
    FUN_00062840((undefined4)(3),(undefined4)(0));
    FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)((int)param_1 + 0xd90)));
    *(uint *)((int)param_1 + 0xd8c) = *(uint *)((int)param_1 + 0xd8c) & 0xfffffffb;
  }
  pthread_mutex_unlock((pthread_mutex_t *)((int)param_1 + 0xd90));
LAB_000c3998:
  lVar16 = FUN_0004be44();
  ceres_24f8a8((undefined4 *)(auStack_30),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
               (undefined4)(0x677));
  poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_30)));
  std____ostream_insert_char_std__char_traits_char(poVar3,"  time=",7);
  uVar17 = __aeabi_uldivmod(lVar16 - lVar14,1000);
  poVar3 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar17 >> 0x20),poVar3)));
  std____ostream_insert_char_std__char_traits_char(poVar3,"(",1);
  uVar17 = __aeabi_uldivmod(lVar15 - lVar14,1000);
  poVar3 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar17 >> 0x20),poVar3)));
  std____ostream_insert_char_std__char_traits_char(poVar3,"/",1);
  uVar17 = __aeabi_uldivmod(lVar16 - lVar15,1000);
  poVar3 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar17 >> 0x20),poVar3)));
  std__operator(poVar3,")");
  ceres_24ff84((undefined4 *)(auStack_30));
  return;
}

