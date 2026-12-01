
void MapLocalWriter_vf02(int param_1,int *param_2)

{
  longlong lVar1;
  uint *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  uint *extraout_r12;
  undefined4 *puVar6;
  uint *puVar7;
  bool bVar8;
  longlong lVar9;
  undefined8 uVar10;
  undefined4 local_cb08;
  undefined4 uStack_cb04;
  undefined4 *puStack_cb00;
  undefined4 local_caf8;
  undefined4 uStack_caf4;
  undefined4 uStack_caf0;
  undefined4 uStack_caec;
  undefined1 *apuStack_cae8 [2];
  undefined1 auStack_cae0 [16];
  undefined4 *puStack_cad0;
  int local_cacc;
  undefined4 local_cac8;
  undefined4 uStack_cac4;
  undefined4 uStack_cac0;
  undefined4 uStack_cabc;
  uint *puStack_cab8;
  int local_cab4;
  uint local_cab0 [4];
  uint *puStack_caa0;
  int local_ca9c;
  uint local_ca98 [4];
  undefined4 *local_ca88;
  code *local_ca84;
  undefined4 local_ca80;
  undefined4 uStack_ca7c;
  undefined4 uStack_ca78;
  undefined4 uStack_ca74;
  locale alStack_ca68 [28];
  __basic_file_char a_Stack_ca4c [80];
  undefined1 **local_c9fc;
  locale alStack_c9e0 [28];
  __basic_file_char a_Stack_c9c4 [80];
  undefined1 *local_c974;
  undefined1 auStack_c96c [33812];
  undefined1 **ppuStack_4558;
  locale alStack_453c [28];
  __basic_file_char a_Stack_4520 [80];
  undefined1 *puStack_44d0;
  undefined1 auStack_44c8 [17432];
  code *apcStack_b0 [5];
  int iStack_9c;
  
  lVar9 = FUN_0004be44();
  lVar1 = lVar9 - *(longlong *)(param_1 + 0x20);
  iVar5 = (int)((ulonglong)lVar1 >> 0x20);
  bVar8 = iVar5 == 0;
  if (iVar5 == 0) {
    bVar8 = (uint)lVar1 < 0x989681;
  }
  if ((bVar8) || (bVar8 = FUN_0004be1c(), !bVar8)) {
    return;
  }
  if (param_2[0xe] * param_2[0xd] < 1) goto LAB_00049806;
  FUN_0018ffac();
  FUN_000493b0((uint *)((uint *)apuStack_cae8),(undefined1 *)(vsnprintf),(int)(0x10),(undefined4)("%d"),(undefined1)((char)param_2[0xd]));
  puVar3 = (undefined4 *)((undefined4 *)
           std____cxx11__string___M_replace((uint)apuStack_cae8,0,(char *)0x0,0x3ce200));
  puVar6 = (undefined4 *)(puVar3 + 2);
  puStack_cad0 = (undefined4 *)((undefined4 *)*puVar3);
  if (puStack_cad0 == puVar6) {
    uStack_cac4 = puVar3[3];
    uStack_cabc = puVar3[5];
    uStack_cac0 = puVar3[4];
    local_cac8 = *puVar6;
    puStack_cad0 = (undefined4 *)(&local_cac8);
  }
  else {
    local_cac8 = puVar3[2];
  }
  local_cacc = puVar3[1];
  *(undefined1 *)(puVar3 + 2) = 0;
  puVar3[1] = 0;
  *puVar3 = puVar6;
  if (local_cacc == 0x7fffffff) {
                    /* WARNING: Subroutine does not return */
    std____throw_length_error("basic_string::append");
  }
  uVar10 = std____cxx11__string___M_append((char *)&puStack_cad0,0x3ccfd4);
  puVar3 = (undefined4 *)((undefined4 *)uVar10);
  puVar7 = (uint *)(puVar3 + 2);
  puStack_cab8 = (uint *)((uint *)*puVar3);
  bVar8 = puStack_cab8 == puVar7;
  puVar2 = (uint *)(extraout_r12);
  if (bVar8) {
    uVar10 = *(undefined8 *)puVar7;
    puStack_cab8 = (uint *)((uint *)puVar3[5]);
    puVar2 = (uint *)(local_cab0);
  }
  uVar4 = puVar3[2];
  *(undefined8 *)puVar2 = uVar10;
  puVar2[2] = uVar4;
  puVar2[3] = (uint)puStack_cab8;
  if (!bVar8) {
    local_cab0[0] = uVar4;
  }
  local_cab4 = puVar3[1];
  *(undefined1 *)(puVar3 + 2) = 0;
  puVar3[1] = 0;
  iVar5 = param_2[0xe];
  *puVar3 = puVar7;
  FUN_000493b0((uint *)((uint *)&puStack_caa0),(undefined1 *)(vsnprintf),(int)(0x10),(undefined4)("%d"),(undefined1)((char)iVar5));
  if (puStack_cab8 == local_cab0) {
    uVar4 = 0xf;
  }
  else {
    uVar4 = local_cab0[0];
  }
  if (uVar4 < (uint)(local_cab4 + local_ca9c)) {
    if (puStack_caa0 == local_ca98) {
      local_ca98[0] = 0xf;
    }
    if (local_ca98[0] < (uint)(local_cab4 + local_ca9c)) goto LAB_000495ca;
    puVar3 = (undefined4 *)((undefined4 *)
             std____cxx11__string___M_replace((uint)&puStack_caa0,0,(char *)0x0,(uint)puStack_cab8));
  }
  else {
LAB_000495ca:
    puVar3 = (undefined4 *)((undefined4 *)std____cxx11__string___M_append((char *)&puStack_cab8,(uint)puStack_caa0))
    ;
  }
  local_ca88 = (undefined4 *)(&local_ca80);
  puVar6 = (undefined4 *)(puVar3 + 2);
  if ((undefined4 *)*puVar3 == puVar6) {
    local_ca80 = *puVar6;
    uStack_ca7c = puVar3[3];
    uStack_ca78 = puVar3[4];
    uStack_ca74 = puVar3[5];
  }
  else {
    local_ca80 = puVar3[2];
    local_ca88 = (undefined4 *)((undefined4 *)*puVar3);
  }
  local_ca84 = (undefined1 *)((code *)puVar3[1]);
  puVar3[1] = 0;
  *(undefined1 *)(puVar3 + 2) = 0;
  *puVar3 = puVar6;
  if (0x7fffffffU - (int)local_ca84 < 5) {
                    /* WARNING: Subroutine does not return */
    std____throw_length_error("basic_string::append");
  }
  puVar3 = (undefined4 *)((undefined4 *)std____cxx11__string___M_append((char *)&local_ca88,0x3ce204));
  puVar6 = (undefined4 *)(puVar3 + 2);
  puStack_cb00 = (undefined4 *)((undefined4 *)*puVar3);
  if (puStack_cb00 == puVar6) {
    local_caf8 = *puVar6;
    uStack_caf4 = puVar3[3];
    uStack_caf0 = puVar3[4];
    uStack_caec = puVar3[5];
    puStack_cb00 = (undefined4 *)(&local_caf8);
  }
  else {
    local_caf8 = puVar3[2];
  }
  *(undefined1 *)(puVar3 + 2) = 0;
  *puVar3 = puVar6;
  puVar3[1] = 0;
  if (local_ca88 != &local_ca80) {
    operator_delete(local_ca88);
  }
  if (puStack_caa0 != local_ca98) {
    operator_delete(puStack_caa0);
  }
  if (puStack_cab8 != local_cab0) {
    operator_delete(puStack_cab8);
  }
  if (puStack_cad0 != &local_cac8) {
    operator_delete(puStack_cad0);
  }
  if (apuStack_cae8[0] != auStack_cae0) {
    operator_delete(apuStack_cae8[0]);
  }
  FUN_0018fff0((int *)((int *)&local_ca88),(undefined4 *)((undefined4 *)(param_1 + 4)),(uint)(0x14));
  if (iStack_9c == 0) {
    std__ostream__write((char *)&local_ca88,(int)puStack_cb00);
    std__ostream__write((char *)&local_ca88,*param_2);
    FUN_00190648((int *)((int *)&local_ca88));
  }
  local_ca88 = (undefined4 *)((undefined4 *)&DAT_0045f424);
  apcStack_b0[0] = (undefined1 *)((code *)&DAT_0045f438);
  ppuStack_4558 = (undefined1 **)(&PTR_zlog_filebuf_vf00_1_00463b60);
  if (puStack_44d0 != auStack_44c8) {
    operator_delete(puStack_44d0);
  }
  ppuStack_4558 = (undefined1 **)((undefined1 **)std__ios_base__Init__Init);
  std__filebuf__close();
  std____basic_file_char______basic_file(a_Stack_4520);
  ppuStack_4558 = (undefined1 **)((undefined1 **)link);
  std__locale___locale(alStack_453c);
  local_ca88 = (undefined4 *)((undefined4 *)&DAT_0045f3dc);
  apcStack_b0[0] = (undefined1 *)((code *)&DAT_0045f3f0);
  local_c9fc = (undefined1 **)(&PTR_ulog_filebuf_vf00_1_00463b20);
  if (local_c974 != auStack_c96c) {
    operator_delete(local_c974);
  }
  local_c9fc = (undefined1 **)((undefined1 **)std__ios_base__Init__Init);
  std__filebuf__close();
  std____basic_file_char______basic_file(a_Stack_c9c4);
  local_c9fc = (undefined1 **)((undefined1 **)link);
  std__locale___locale(alStack_c9e0);
  local_ca84 = (undefined1 *)(std__ios_base__Init__Init);
  local_ca88 = (undefined4 *)((undefined4 *)&DAT_00463bcc);
  apcStack_b0[0] = (undefined1 *)((code *)&DAT_00463be0);
  std__filebuf__close();
  std____basic_file_char______basic_file(a_Stack_ca4c);
  local_ca84 = (undefined1 *)(link);
  std__locale___locale(alStack_ca68);
  local_ca88 = (undefined4 *)((undefined4 *)&DAT_00463ba4);
  apcStack_b0[0] = (undefined1 *)(pwrite);
  std__ios_base___ios_base((ios_base *)apcStack_b0);
  if (puStack_cb00 != &local_caf8) {
    operator_delete(puStack_cb00);
  }
LAB_00049806:
  local_cb08 = (undefined4)lVar9;
  uStack_cb04 = (undefined4)((ulonglong)lVar9 >> 0x20);
  *(undefined4 *)(param_1 + 0x20) = local_cb08;
  *(undefined4 *)(param_1 + 0x24) = uStack_cb04;
  return;
}

