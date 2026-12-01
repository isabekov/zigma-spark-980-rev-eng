
int FUN_0004d1f0(void)

{
  uint *puVar1;
  char *pcVar2;
  int iVar3;
  size_t sVar4;
  int extraout_r0;
  DIR *__dirp;
  dirent *pdVar5;
  undefined4 *puVar6;
  long lVar7;
  size_t *__dest;
  int extraout_r0_00;
  int extraout_r0_01;
  int *piVar8;
  ostream *poVar9;
  uint uVar10;
  undefined1 *puVar11;
  bool bVar12;
  longlong lVar13;
  longlong lVar14;
  ulonglong uVar15;
  longlong local_c8;
  size_t local_c0;
  size_t local_bc;
  uint local_b8;
  uint local_b4;
  undefined4 auStack_b0 [2];
  timespec local_a8;
  char *local_a0;
  uint local_9c;
  char acStack_98 [16];
  size_t *local_88;
  size_t local_84;
  size_t local_80 [4];
  uint *local_70;
  uint local_6c;
  uint local_68 [4];
  uint *local_58;
  uint local_54;
  uint local_50 [4];
  undefined1 *local_40;
  uint local_3c;
  undefined1 local_38 [20];
  
  if (-1 < (*(int *)&DAT_00468b4c)) {
    return (*(int *)&DAT_00468b4c);
  }
  pcVar2 = (char *)(getenv("HOSLAM_ENABLE_DEBUG"));
  if ((pcVar2 != (char *)0x0) && (iVar3 = strcmp(pcVar2,"0"), iVar3 == 0)) {
    return (*(int *)&DAT_00468b4c);
  }
  local_3c = FUN_0018e2b8();
  if (local_3c != 0) {
    (*(int *)&DAT_00468b4c) = 99;
    return 99;
  }
  FUN_0004ac64((uint *)((uint *)&local_a0));
  local_38[0] = 0;
  local_40 = (undefined1 *)(local_38);
  pcVar2 = (char *)(getenv("HOSLAM_ZLOG_MOUNT_POINT"));
  uVar10 = local_3c;
  puVar11 = (undefined1 *)(local_40);
  if (pcVar2 == (char *)0x0) {
    local_88 = (size_t *)(local_80);
    if (local_40 != (undefined1 *)-local_3c && local_40 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
      std____throw_logic_error("basic_string::_M_construct null not valid");
    }
    local_c0 = local_3c;
    if (local_3c < 0x10) {
      if (local_3c == 1) {
        local_80[0] = CONCAT31(local_80[0]._1_3_,*local_40);
      }
      else if (local_3c != 0) goto LAB_0004d71c;
    }
    else {
      local_88 = (size_t *)((size_t *)std____cxx11__string___M_create((uint *)&local_88,(uint)&local_c0));
      local_80[0] = local_c0;
LAB_0004d71c:
      memcpy(local_88,puVar11,uVar10);
    }
    *(undefined1 *)((int)local_88 + local_c0) = 0;
    local_84 = local_c0;
  }
  else {
    __dest = (size_t *)(local_80);
    local_88 = (size_t *)(__dest);
    sVar4 = strlen(pcVar2);
    local_bc = sVar4;
    if (sVar4 < 0x10) {
      if (sVar4 == 1) {
        local_80[0] = CONCAT31(local_80[0]._1_3_,*pcVar2);
      }
      else if (sVar4 != 0) {
        goto LAB_0004d4da;
      }
    }
    else {
      __dest = (size_t *)((size_t *)std____cxx11__string___M_create((uint *)&local_88,(uint)&local_bc));
      local_80[0] = local_bc;
      local_88 = (size_t *)(__dest);
LAB_0004d4da:
      memcpy(__dest,pcVar2,sVar4);
      __dest = (size_t *)(local_88);
    }
    *(undefined1 *)((int)__dest + local_bc) = 0;
    local_84 = local_bc;
  }
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
  if (local_84 == 0) {
LAB_0004d324:
    FUN_0018ff34();
    if (extraout_r0 != 0) {
      FUN_0018ff48();
      pcVar2 = (char *)(local_a0);
      if (extraout_r0_00 != 0) {
        local_70 = (uint *)(local_68);
        if (local_a0 != (char *)-local_9c && local_a0 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
          std____throw_logic_error("basic_string::_M_construct null not valid");
        }
        local_b8 = local_9c;
        if (local_9c < 0x10) {
          if (local_9c == 1) {
            local_68[0] = CONCAT31(local_68[0]._1_3_,*local_a0);
          }
          else if (local_9c != 0) goto LAB_0004d5f2;
        }
        else {
          local_70 = (uint *)((uint *)std____cxx11__string___M_create((uint *)&local_70,(uint)&local_b8));
          local_68[0] = local_b8;
LAB_0004d5f2:
          memcpy(local_70,pcVar2,local_9c);
        }
        *(undefined1 *)((int)local_70 + local_b8) = 0;
        local_6c = local_b8;
        if (0x7fffffff - local_b8 < 7) {
                    /* WARNING: Subroutine does not return */
          std____throw_length_error("basic_string::append");
        }
        std____cxx11__string___M_append((char *)&local_70,0x3ce838);
        uVar10 = (*(uint *)&DAT_0048f020);
        puVar1 = (uint *)((*(uint **)&DAT_0048f018));
        if (local_70 == local_68) {
          std____cxx11__string___M_assign((string *)&DAT_0048f018);
        }
        else {
          if ((*(uint **)&DAT_0048f018) != &DAT_0048f020) {
            (*(uint **)&DAT_0048f018) = (uint *)(local_70);
            (*(uint *)&DAT_0048f01c) = local_6c;
            (*(uint *)&DAT_0048f020) = local_68[0];
            if (puVar1 != (uint *)0x0) {
              local_70 = (uint *)(puVar1);
              local_68[0] = uVar10;
              goto LAB_0004d578;
            }
          }
          (*(uint *)&DAT_0048f020) = local_68[0];
          (*(uint *)&DAT_0048f01c) = local_6c;
          (*(uint **)&DAT_0048f018) = (uint *)(local_70);
          local_70 = (uint *)(local_68);
        }
LAB_0004d578:
        local_6c = 0;
        *(undefined1 *)local_70 = 0;
        if (local_70 != local_68) {
          operator_delete(local_70);
        }
        iVar3 = 0x194;
        (*(int *)&DAT_00468b4c) = 0x194;
        goto LAB_0004d594;
      }
    }
    iVar3 = FUN_0018e2b8();
    if (((iVar3 == 0) && (FUN_0018ff34(), extraout_r0_01 == 0)) &&
       (iVar3 = FUN_0004b548((char *)("/mnt")), iVar3 == 0)) {
      printf("%s not mounted\n",&DAT_003ce840);
    }
    else {
      FUN_0004cf20((char *)(local_a0));
      __dirp = (DIR *)(opendir(local_a0));
      if (__dirp == (DIR *)0x0) {
        piVar8 = (int *)(__errno_location());
        iVar3 = *piVar8;
        perror("opendir fail:");
        ceres_24f8a8((undefined4 *)(auStack_b0),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/utilities.cc"),(undefined4)(0x19a))
        ;
        poVar9 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_b0)));
        std____ostream_insert_char_std__char_traits_char(poVar9,"opendir fail:",0xd);
        pcVar2 = (char *)(strerror(iVar3));
        if (pcVar2 == (char *)0x0) {
          std__ios__clear(poVar9 + *(int *)(*(int *)poVar9 + -0xc),
                          *(uint *)(poVar9 + *(int *)(*(int *)poVar9 + -0xc) + 0x14) | 1);
        }
        else {
          sVar4 = strlen(pcVar2);
          std____ostream_insert_char_std__char_traits_char(poVar9,pcVar2,sVar4);
        }
        iVar3 = -1;
        ceres_24ff84((undefined4 *)(auStack_b0));
        goto LAB_0004d594;
      }
      iVar3 = -1;
      while (pdVar5 = (dirent *)(readdir(__dirp)), pdVar5 != (dirent *)0x0) {
        if (pdVar5->d_name[0] != '.') {
          lVar7 = strtol(pdVar5->d_name,(char **)0x0,10);
          if (iVar3 < lVar7) {
            iVar3 = lVar7;
          }
        }
      }
      closedir(__dirp);
      (*(int *)&DAT_00468b4c) = iVar3 + 1;
      if (local_9c == 0x7fffffff) {
                    /* WARNING: Subroutine does not return */
        std____throw_length_error("basic_string::append");
      }
      pcVar2 = (char *)((char *)std____cxx11__string___M_append((char *)&local_a0,0x3dbdb4));
      FUN_0004abf0((uint *)((uint *)&local_40),(undefined4)(vsnprintf),(undefined4)(0x10),(char *)("%d"),(undefined1)((char)(*(int *)&DAT_00468b4c)));
      puVar6 = (undefined4 *)((undefined4 *)std____cxx11__string___M_append(pcVar2,(uint)local_40));
      uVar10 = puVar6[1];
      puVar11 = (undefined1 *)((undefined1 *)*puVar6);
      local_58 = (uint *)(local_50);
      if (puVar11 != (undefined1 *)-uVar10 && puVar11 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
        std____throw_logic_error("basic_string::_M_construct null not valid");
      }
      local_b4 = uVar10;
      if (uVar10 < 0x10) {
        if (uVar10 == 1) {
          local_50[0] = CONCAT31(local_50[0]._1_3_,*puVar11);
        }
        else if (uVar10 != 0) goto LAB_0004d674;
      }
      else {
        local_58 = (uint *)((uint *)std____cxx11__string___M_create((uint *)&local_58,(uint)&local_b4));
        local_50[0] = local_b4;
LAB_0004d674:
        memcpy(local_58,puVar11,uVar10);
      }
      *(undefined1 *)((int)local_58 + local_b4) = 0;
      local_54 = local_b4;
      if (local_40 != local_38) {
        operator_delete(local_40);
      }
      iVar3 = mkdir((char *)local_58,0x1fd);
      if (iVar3 == 0) {
        if (local_58 != local_50) {
          operator_delete(local_58);
        }
        if (local_88 != local_80) {
          operator_delete(local_88);
        }
        if (local_a0 != acStack_98) {
          operator_delete(local_a0);
        }
        return (*(int *)&DAT_00468b4c);
      }
      piVar8 = (int *)(__errno_location());
      printf("create %s fail(%d)\n",local_58,*piVar8);
      if (local_58 != local_50) {
        operator_delete(local_58);
      }
    }
  }
  else {
    std__chrono___V2__steady_clock__now();
    lVar13 = __aeabi_ldivmod(local_c8,1000);
LAB_0004d2d2:
    iVar3 = FUN_0004b548((char *)((char *)local_88));
    if (iVar3 == 0) {
      std__chrono___V2__steady_clock__now();
      lVar14 = __aeabi_ldivmod(local_c8,1000);
      iVar3 = (int)((ulonglong)(lVar14 - lVar13) >> 0x20);
      bVar12 = iVar3 == 0;
      if (iVar3 == 0) {
        bVar12 = (uint)(lVar14 - lVar13) < 30000000;
      }
      if (!bVar12) goto LAB_0004d2e0;
      local_a8.tv_nsec = (long)&DAT_0bebc200;
      local_a8.tv_sec = 0;
      do {
        iVar3 = nanosleep(&local_a8,&local_a8);
        if (iVar3 != -1) break;
        piVar8 = (int *)(__errno_location());
      } while (*piVar8 == 4);
      goto LAB_0004d2d2;
    }
LAB_0004d2e0:
    iVar3 = FUN_0004b548((char *)((char *)local_88));
    std__chrono___V2__steady_clock__now();
    lVar14 = __aeabi_ldivmod(local_c8,1000);
    uVar15 = __aeabi_uldivmod(lVar14 - lVar13,1000);
    printf("check_mount_point(wait_ms=%d,ret=%d)\n",(int)uVar15,iVar3);
    if (iVar3 != 0) goto LAB_0004d324;
    printf("%s not mounted\n",local_88);
  }
  iVar3 = -1;
LAB_0004d594:
  if (local_88 != local_80) {
    operator_delete(local_88);
  }
  if (local_a0 != acStack_98) {
    operator_delete(local_a0);
  }
  return iVar3;
}

