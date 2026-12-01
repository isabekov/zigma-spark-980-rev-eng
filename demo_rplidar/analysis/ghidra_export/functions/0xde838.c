
string * FUN_000de838(string *param_1,undefined4 *param_2)

{
  int iVar1;
  char *pcVar2;
  size_t sVar3;
  size_t *psVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  string *psVar9;
  uint uVar10;
  char *pcVar11;
  int iVar12;
  undefined1 *__src;
  char *pcVar13;
  bool bVar14;
  int local_188;
  size_t local_184;
  size_t local_180;
  size_t local_17c;
  size_t local_178;
  size_t local_174;
  size_t local_170;
  uint local_16c;
  undefined1 *local_168 [2];
  undefined1 auStack_160 [16];
  size_t *local_150;
  size_t local_14c;
  size_t local_148 [4];
  size_t *local_138;
  size_t local_134;
  size_t local_130 [4];
  size_t *local_120;
  size_t local_11c;
  size_t local_118 [4];
  size_t *local_108;
  size_t local_104;
  size_t local_100 [4];
  size_t *local_f0;
  size_t local_ec;
  size_t local_e8 [4];
  size_t *local_d8;
  size_t local_d4;
  size_t local_d0 [4];
  string *local_c0;
  uint local_bc;
  uint local_b8 [4];
  char local_a8 [132];
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_2 + 0x18));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  *(string **)param_1 = (string *)(param_1 + 8);
  local_188 = 0x38;
  pcVar2 = (char *)((char *)std____cxx11__string___M_create((uint *)param_1,(uint)&local_188));
  *(char **)param_1 = (char *)(pcVar2);
  *(int *)(param_1 + 8) = local_188;
  pcVar13 = (char *)("digraph region{ node[shape=box,style=filled,color=gold];");
  do {
    pcVar11 = (char *)(pcVar2);
    uVar5 = *(undefined4 *)(pcVar13 + 4);
    uVar6 = *(undefined4 *)(pcVar13 + 8);
    uVar7 = *(undefined4 *)(pcVar13 + 0xc);
    bVar14 = pcVar13 != "tyle=filled,color=gold];";
    *(undefined4 *)pcVar11 = *(undefined4 *)pcVar13;
    *(undefined4 *)(pcVar11 + 4) = uVar5;
    *(undefined4 *)(pcVar11 + 8) = uVar6;
    *(undefined4 *)(pcVar11 + 0xc) = uVar7;
    pcVar2 = (char *)(pcVar11 + 0x10);
    pcVar13 = (char *)(pcVar13 + 0x10);
  } while (bVar14);
  builtin_strncpy(pcVar11 + 0x10,"r=gold];",8);
  *(int *)(param_1 + 4) = local_188;
  *(undefined1 *)(*(int *)param_1 + local_188) = 0;
  FUN_000de424((uint *)((uint *)local_168),(undefined4 *)(param_2));
  std____cxx11__string___M_append((char *)param_1,(uint)local_168[0]);
  if (local_168[0] != auStack_160) {
    operator_delete(local_168[0]);
  }
  iVar1 = param_2[4];
  if (param_2[3] != iVar1) {
    iVar12 = param_2[3] + 0x44;
    do {
      HintPreloadData(iVar12);
      snprintf(local_a8,0x80,"%d->%d;",*(int *)(iVar12 + -0x44),*(int *)(iVar12 + -0x40));
      local_150 = (size_t *)(local_148);
      sVar3 = strlen(local_a8);
      local_184 = sVar3;
      if (sVar3 < 0x10) {
        psVar4 = (size_t *)(local_148);
        if (sVar3 == 1) {
          local_148[0] = CONCAT31(local_148[0]._1_3_,local_a8[0]);
        }
        else if (sVar3 != 0) {
          goto LAB_000de978;
        }
      }
      else {
        local_150 = (size_t *)((size_t *)std____cxx11__string___M_create((uint *)&local_150,(uint)&local_184));
        local_148[0] = local_184;
        psVar4 = (size_t *)(local_150);
LAB_000de978:
        memcpy(psVar4,local_a8,sVar3);
        psVar4 = (size_t *)(local_150);
      }
      *(undefined1 *)((int)psVar4 + local_184) = 0;
      local_14c = local_184;
      std____cxx11__string___M_append((char *)param_1,(uint)local_150);
      if (local_150 != local_148) {
        operator_delete(local_150);
      }
      iVar8 = iVar12 + -0x24;
      iVar12 = iVar12 + 0x20;
    } while (iVar1 != iVar8);
  }
  iVar1 = param_2[7];
  if (param_2[6] != iVar1) {
    iVar12 = param_2[6] + 0x44;
    do {
      HintPreloadData(iVar12);
      snprintf(local_a8,0x80,"%d->%d;",*(int *)(iVar12 + -0x44),*(int *)(iVar12 + -0x40));
      local_138 = (size_t *)(local_130);
      sVar3 = strlen(local_a8);
      local_180 = sVar3;
      if (sVar3 < 0x10) {
        psVar4 = (size_t *)(local_130);
        if (sVar3 == 1) {
          local_130[0] = CONCAT31(local_130[0]._1_3_,local_a8[0]);
        }
        else if (sVar3 != 0) {
          goto LAB_000dea24;
        }
      }
      else {
        local_138 = (size_t *)((size_t *)std____cxx11__string___M_create((uint *)&local_138,(uint)&local_180));
        local_130[0] = local_180;
        psVar4 = (size_t *)(local_138);
LAB_000dea24:
        memcpy(psVar4,local_a8,sVar3);
        psVar4 = (size_t *)(local_138);
      }
      *(undefined1 *)((int)psVar4 + local_180) = 0;
      local_134 = local_180;
      std____cxx11__string___M_append((char *)param_1,(uint)local_138);
      if (local_138 != local_130) {
        operator_delete(local_138);
      }
      iVar8 = iVar12 + -0x24;
      iVar12 = iVar12 + 0x20;
    } while (iVar1 != iVar8);
  }
  iVar1 = param_2[0x10];
  if (iVar1 != param_2[0xf]) {
    iVar12 = param_2[0xf] + 0x44;
    do {
      HintPreloadData(iVar12);
      snprintf(local_a8,0x80,"%d->%d[color=blue];",*(int *)(iVar12 + -0x44),*(int *)(iVar12 + -0x40)
              );
      local_120 = (size_t *)(local_118);
      sVar3 = strlen(local_a8);
      local_17c = sVar3;
      if (sVar3 < 0x10) {
        psVar4 = (size_t *)(local_118);
        if (sVar3 == 1) {
          local_118[0] = CONCAT31(local_118[0]._1_3_,local_a8[0]);
        }
        else if (sVar3 != 0) {
          goto LAB_000dead2;
        }
      }
      else {
        local_120 = (size_t *)((size_t *)std____cxx11__string___M_create((uint *)&local_120,(uint)&local_17c));
        local_118[0] = local_17c;
        psVar4 = (size_t *)(local_120);
LAB_000dead2:
        memcpy(psVar4,local_a8,sVar3);
        psVar4 = (size_t *)(local_120);
      }
      *(undefined1 *)((int)psVar4 + local_17c) = 0;
      local_11c = local_17c;
      std____cxx11__string___M_append((char *)param_1,(uint)local_120);
      if (local_120 != local_118) {
        operator_delete(local_120);
      }
      iVar8 = iVar12 + -0x24;
      iVar12 = iVar12 + 0x20;
    } while (iVar1 != iVar8);
  }
  iVar1 = param_2[0x13];
  if (iVar1 != param_2[0x12]) {
    iVar12 = param_2[0x12] + 0x44;
    do {
      HintPreloadData(iVar12);
      snprintf(local_a8,0x80,"%d->%d[color=red];",*(int *)(iVar12 + -0x44),*(int *)(iVar12 + -0x40))
      ;
      local_108 = (size_t *)(local_100);
      sVar3 = strlen(local_a8);
      local_178 = sVar3;
      if (sVar3 < 0x10) {
        psVar4 = (size_t *)(local_100);
        if (sVar3 == 1) {
          local_100[0] = CONCAT31(local_100[0]._1_3_,local_a8[0]);
        }
        else if (sVar3 != 0) {
          goto LAB_000deb80;
        }
      }
      else {
        local_108 = (size_t *)((size_t *)std____cxx11__string___M_create((uint *)&local_108,(uint)&local_178));
        local_100[0] = local_178;
        psVar4 = (size_t *)(local_108);
LAB_000deb80:
        memcpy(psVar4,local_a8,sVar3);
        psVar4 = (size_t *)(local_108);
      }
      *(undefined1 *)((int)psVar4 + local_178) = 0;
      local_104 = local_178;
      std____cxx11__string___M_append((char *)param_1,(uint)local_108);
      if (local_108 != local_100) {
        operator_delete(local_108);
      }
      iVar8 = iVar12 + -0x24;
      iVar12 = iVar12 + 0x20;
    } while (iVar1 != iVar8);
  }
  iVar1 = param_2[0xd];
  if (iVar1 != param_2[0xc]) {
    iVar12 = param_2[0xc] + 0x44;
    do {
      HintPreloadData(iVar12);
      snprintf(local_a8,0x80,"%d->%d[style=dotted];",*(int *)(iVar12 + -0x44),
               *(int *)(iVar12 + -0x40));
      local_f0 = (size_t *)(local_e8);
      sVar3 = strlen(local_a8);
      local_174 = sVar3;
      if (sVar3 < 0x10) {
        psVar4 = (size_t *)(local_e8);
        if (sVar3 == 1) {
          local_e8[0] = CONCAT31(local_e8[0]._1_3_,local_a8[0]);
        }
        else if (sVar3 != 0) {
          goto LAB_000dec34;
        }
      }
      else {
        local_f0 = (size_t *)((size_t *)std____cxx11__string___M_create((uint *)&local_f0,(uint)&local_174));
        local_e8[0] = local_174;
        psVar4 = (size_t *)(local_f0);
LAB_000dec34:
        memcpy(psVar4,local_a8,sVar3);
        psVar4 = (size_t *)(local_f0);
      }
      *(undefined1 *)((int)psVar4 + local_174) = 0;
      local_ec = local_174;
      std____cxx11__string___M_append((char *)param_1,(uint)local_f0);
      if (local_f0 != local_e8) {
        operator_delete(local_f0);
      }
      iVar8 = iVar12 + -0x24;
      iVar12 = iVar12 + 0x20;
    } while (iVar1 != iVar8);
  }
  if (-1 < (int)param_2[0x15]) {
    iVar1 = param_2[0x15] * 0x20;
    snprintf(local_a8,0x80,"%d->%d[color=green];",*(int *)(param_2[6] + iVar1),
             *(int *)(param_2[6] + iVar1 + 4));
    local_d8 = (size_t *)(local_d0);
    sVar3 = strlen(local_a8);
    local_170 = sVar3;
    if (sVar3 < 0x10) {
      psVar4 = (size_t *)(local_d0);
      if (sVar3 == 1) {
        local_d0[0] = CONCAT31(local_d0[0]._1_3_,local_a8[0]);
      }
      else if (sVar3 != 0) {
        goto LAB_000deda0;
      }
    }
    else {
      psVar4 = (size_t *)((size_t *)std____cxx11__string___M_create((uint *)&local_d8,(uint)&local_170));
      local_d0[0] = local_170;
      local_d8 = (size_t *)(psVar4);
LAB_000deda0:
      memcpy(psVar4,local_a8,sVar3);
      psVar4 = (size_t *)(local_d8);
    }
    *(undefined1 *)((int)psVar4 + local_170) = 0;
    local_d4 = local_170;
    std____cxx11__string___M_append((char *)param_1,(uint)local_d8);
    if (local_d8 != local_d0) {
      operator_delete(local_d8);
    }
  }
  __src = (undefined1 *)(*(undefined1 **)param_1);
  uVar10 = *(uint *)(param_1 + 4);
  local_c0 = (string *)((string *)local_b8);
  if (__src != (undefined1 *)-uVar10 && __src == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    std____throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_16c = uVar10;
  if (uVar10 < 0x10) {
    if (uVar10 == 1) {
      local_b8[0] = CONCAT31(local_b8[0]._1_3_,*__src);
    }
    else if (uVar10 != 0) goto LAB_000ded82;
  }
  else {
    local_c0 = (string *)((string *)std____cxx11__string___M_create((uint *)&local_c0,(uint)&local_16c));
    local_b8[0] = local_16c;
LAB_000ded82:
    memcpy(local_c0,__src,uVar10);
  }
  local_c0[local_16c] = (string)0x0;
  local_bc = local_16c;
  if (0x7fffffff - local_16c < 0x12) {
                    /* WARNING: Subroutine does not return */
    std____throw_length_error("basic_string::append");
  }
  std____cxx11__string___M_append((char *)&local_c0,0x3d688c);
  psVar9 = (string *)(*(string **)param_1);
  if (local_c0 == (string *)local_b8) {
    std____cxx11__string___M_assign(param_1);
  }
  else {
    if (param_1 + 8 == psVar9) {
      *(string **)param_1 = (string *)(local_c0);
      *(uint *)(param_1 + 4) = local_bc;
      *(uint *)(param_1 + 8) = local_b8[0];
    }
    else {
      *(string **)param_1 = (string *)(local_c0);
      *(uint *)(param_1 + 4) = local_bc;
      uVar10 = *(uint *)(param_1 + 8);
      *(uint *)(param_1 + 8) = local_b8[0];
      if (psVar9 != (string *)0x0) {
        local_c0 = (string *)(psVar9);
        local_b8[0] = uVar10;
        goto LAB_000ded3e;
      }
    }
    local_c0 = (string *)((string *)local_b8);
  }
LAB_000ded3e:
  local_bc = 0;
  *local_c0 = (string)0x0;
  if (local_c0 != (string *)local_b8) {
    operator_delete(local_c0);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_2 + 0x18));
  return (string *)(param_1);
}

