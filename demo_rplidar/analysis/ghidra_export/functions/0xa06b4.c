
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000a06b4(char param_1,void *param_2,int param_3)

{
  undefined4 uVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  double *pdVar7;
  undefined1 *puVar8;
  char *pcVar9;
  undefined4 *puVar10;
  float *pfVar11;
  uint *local_94;
  char local_89;
  uint *local_88;
  int local_84;
  uint local_80 [4];
  uint *local_70;
  int local_6c;
  uint local_68 [4];
  undefined4 *local_58;
  int local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  float *local_40;
  float local_3c;
  float local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  local_89 = param_1;
  bVar3 = FUN_0004be1c();
  if (!bVar3) {
    return;
  }
  if (DAT_0048f698 != (int *)0x0) goto LAB_000a06d6;
  if (local_89 == '\x01') {
    return;
  }
  piVar5 = (int *)(operator_new(0x114));
  std__ios_base__ios_base((ios_base *)(piVar5 + 0x23));
  *(char *)(piVar5 + 0x40) = '\0';
  piVar5[0x3f] = 0;
  *(char *)((int)piVar5 + 0x101) = '\0';
  piVar5[0x41] = 0;
  piVar5[0x42] = 0;
  piVar5[0x43] = 0;
  piVar5[0x44] = 0;
  piVar5[0x23] = (int)pwrite;
  uVar1 = cfsetispeed;
  iVar4 = *(int *)(_stringstream + -0xc);
  *piVar5 = _stringstream;
  *(undefined4 *)((int)piVar5 + iVar4) = uVar1;
  std__ios__init((streambuf *)((int)piVar5 + iVar4));
  *piVar5 = (int)fprintf;
  piVar5[0x23] = (int)std__streambuf__setp;
  std__filebuf__filebuf((filebuf *)(piVar5 + 1));
  std__ios__init((streambuf *)(piVar5 + 0x23));
  DAT_0048f698 = (int *)(piVar5);
  FUN_0004d808((uint *)((uint *)&local_88));
  FUN_0004bec4((uint *)((uint *)&local_70));
  if (local_88 == local_80) {
    local_80[0] = 0xf;
  }
  if (local_80[0] < (uint)(local_84 + local_6c)) {
    if (local_70 == local_68) {
      local_68[0] = 0xf;
    }
    if (local_68[0] < (uint)(local_84 + local_6c)) goto LAB_000a07e6;
    puVar6 = (undefined4 *)((undefined4 *)
             std____cxx11__string___M_replace((uint)&local_70,0,(char *)0x0,(uint)local_88));
  }
  else {
LAB_000a07e6:
    puVar6 = (undefined4 *)((undefined4 *)std____cxx11__string___M_append((char *)&local_88,(uint)local_70));
  }
  local_94 = (uint *)(local_68);
  puVar10 = (undefined4 *)(puVar6 + 2);
  if ((undefined4 *)*puVar6 == puVar10) {
    local_50 = *puVar10;
    uStack_4c = puVar6[3];
    uStack_48 = puVar6[4];
    uStack_44 = puVar6[5];
    local_58 = (undefined4 *)(&local_50);
  }
  else {
    local_50 = puVar6[2];
    local_58 = (undefined4 *)((undefined4 *)*puVar6);
  }
  local_54 = puVar6[1];
  *(undefined1 *)(puVar6 + 2) = 0;
  puVar6[1] = 0;
  *puVar6 = puVar10;
  if (0x7fffffffU - local_54 < 5) {
                    /* WARNING: Subroutine does not return */
    std____throw_length_error("basic_string::append");
  }
  puVar6 = (undefined4 *)((undefined4 *)std____cxx11__string___M_append((char *)&local_58,0x3d3e60));
  pfVar11 = (float *)((float *)(puVar6 + 2));
  local_40 = (float *)((float *)*puVar6);
  if (local_40 == pfVar11) {
    local_38 = *pfVar11;
    uStack_34 = puVar6[3];
    uStack_30 = puVar6[4];
    uStack_2c = puVar6[5];
    local_40 = (float *)(&local_38);
  }
  else {
    local_38 = BITCAST(float, puVar6[2]);
  }
  local_3c = BITCAST(float, puVar6[1]);
  *puVar6 = pfVar11;
  *(undefined1 *)(puVar6 + 2) = 0;
  puVar6[1] = 0;
  iVar4 = std__filebuf__open((filebuf *)(piVar5 + 1),local_40,0x34);
  if (iVar4 == 0) {
    pcVar9 = (char *)((char *)(*(int *)(*piVar5 + -0xc) + (int)piVar5));
    std__ios__clear(pcVar9,*(uint *)(pcVar9 + 0x14) | 4);
  }
  else {
    std__ios__clear((char *)(*(int *)(*piVar5 + -0xc) + (int)piVar5),0);
  }
  if (local_40 != &local_38) {
    operator_delete(local_40);
  }
  if (local_58 != &local_50) {
    operator_delete(local_58);
  }
  if (local_70 != local_94) {
    operator_delete(local_70);
  }
  if (local_88 != local_80) {
    operator_delete(local_88);
  }
  DAT_0048f69c = (void *)(operator_new_26d738(0x168));
  if (DAT_0048f698 == (int *)0x0) {
    return;
  }
  iVar4 = std____basic_file_char___is_open();
  if (iVar4 == 0) {
    return;
  }
  pdVar7 = (double *)((double *)FUN_000acbdc());
  local_40 = (float *)(BITCAST(float *, (float)*pdVar7));
  puVar8 = (undefined1 *)(FUN_000acbdc());
  local_3c = (float)*(double *)(puVar8 + 8);
  local_38 = FUN_000a2ae0();
  local_38 = local_38 / 2000.0;
  std__ostream__write((char *)DAT_0048f698,(int)&local_40);
  if (DAT_0048f698 == (int *)0x0) {
    return;
  }
LAB_000a06d6:
  piVar5 = (int *)(DAT_0048f698);
  iVar4 = std____basic_file_char___is_open();
  cVar2 = local_89;
  if (iVar4 != 0) {
    if (local_89 == '\x01') {
      memcpy(DAT_0048f69c,param_2,0x168);
      DAT_0048f6a0 = cVar2;
    }
    else if (local_89 == '\x02') {
      if (DAT_0048f6a0 != '\0') {
        local_40 = (float *)((float *)CONCAT31(local_40._1_3_,1));
        DAT_0048f6a0 = '\0';
        std__ostream__write((char *)piVar5,(int)&local_40);
        std__ostream__write((char *)DAT_0048f698,(int)DAT_0048f69c);
        piVar5 = (int *)(DAT_0048f698);
      }
      std__ostream__write((char *)piVar5,(int)&local_89);
      std__ostream__write((char *)DAT_0048f698,param_3);
      return;
    }
  }
  return;
}

