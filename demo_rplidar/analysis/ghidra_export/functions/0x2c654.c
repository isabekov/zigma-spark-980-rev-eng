
undefined4 * FUN_0002c654(void)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 *local_68 [2];
  undefined1 auStack_60 [16];
  undefined1 *local_50 [2];
  undefined1 auStack_48 [16];
  undefined1 *local_38 [2];
  undefined1 auStack_30 [20];
  
  DataMemoryBarrier(0x1b);
  uVar4 = DAT_004818d8 & 1;
  if (((DAT_004818d8 & 1) != 0) || (iVar2 = __cxa_guard_acquire(&DAT_004818d8), iVar2 == 0)) {
    return (undefined4 *)(&DAT_004818e0);
  }
  DAT_004818f0 = 0;
  DAT_004818f4 = 0;
  (*(undefined1 ***)&DAT_004818e0) = (undefined1 **)(&PTR_ImuAdapter_vf00_1_0045f448);
  DAT_004818f8 = uVar4;
  DAT_00481904 = uVar4;
  std__ios_base__ios_base((ios_base *)&DAT_0048e2e4);
  DAT_0048e358 = (undefined1)uVar4;
  DAT_0048190c = (undefined1 *)(&DAT_00463ba4);
  (*(undefined1 **)&DAT_0048e2e4) = (undefined1 *)(&DAT_00463bb8);
  DAT_0048e354 = uVar4;
  DAT_0048e359 = DAT_0048e358;
  DAT_0048e35c = uVar4;
  DAT_0048e360 = uVar4;
  DAT_0048e364 = uVar4;
  DAT_0048e368 = uVar4;
  std__ios__init((streambuf *)&DAT_0048e2e4);
  DAT_0048190c = (undefined1 *)(&DAT_00463bcc);
  (*(undefined1 **)&DAT_0048e2e4) = (undefined1 *)(&DAT_00463be0);
  std__filebuf__filebuf((filebuf *)&DAT_00481910);
  std__ios__init((streambuf *)((int)&DAT_0048190c + *(int *)(DAT_0048190c + -0xc)));
  DAT_0048190c = (undefined1 *)(&DAT_0045f3dc);
  (*(undefined1 **)&DAT_0048e2e4) = (undefined1 *)(&DAT_0045f3f0);
  std__filebuf__filebuf((filebuf *)&DAT_00481998);
  DAT_00481a20 = (undefined1 *)(&DAT_00481a28);
  DAT_00481a24 = 0;
  (*(undefined1 *)&DAT_00481a28) = 0;
  DAT_00489e38 = 0;
  (*(undefined1 ***)&DAT_00481998) = (undefined1 **)(&PTR_ulog_filebuf_vf00_1_00463b20);
  DAT_0048190c = (undefined1 *)(&DAT_0045f424);
  (*(undefined1 **)&DAT_0048e2e4) = (undefined1 *)(&DAT_0045f438);
  std__filebuf__filebuf((filebuf *)&DAT_00489e3c);
  DAT_0048e2e0 = 0;
  DAT_00489ec8 = 0;
  (*(undefined1 ***)&DAT_00489e3c) = (undefined1 **)(&PTR_zlog_filebuf_vf00_1_00463b60);
  DAT_0048e374 = 0;
  DAT_0048e388 = 0;
  DAT_0048e384 = 0;
  DAT_00489ecc = 0;
  DAT_0048e398 = 0;
  DAT_0048e380 = 0;
  DAT_0048e37c = 0;
  DAT_0048e36c = 0;
  DAT_0048e378 = 0;
  DAT_0048e38c = 0;
  DAT_0048e370 = 0;
  DAT_0048e390 = 0;
  DAT_00489ec4 = (undefined1 *)(&DAT_00489ecc);
  DAT_0048e394 = 0;
  DAT_0048e39c = 0;
  DAT_0048e3a0 = 0;
  DAT_0048e3a4 = 0;
  DAT_0048e3a8 = 0;
  DAT_0048e3ac = 0;
  DAT_00489edc = 0xffffffff;
  bVar1 = FUN_0004be1c();
  if (bVar1) {
    FUN_0004d808((uint *)((uint *)local_50));
    FUN_0004bec4((uint *)((uint *)local_38));
    FUN_0002c208((int *)((int *)local_68),(char *)((char *)local_50),(uint *)((uint *)local_38));
    puVar3 = (undefined4 *)((undefined4 *)std____cxx11__string__append((char *)local_68));
    puVar5 = (undefined4 *)(puVar3 + 2);
    local_80 = (undefined4 *)((undefined4 *)*puVar3);
    if (local_80 == puVar5) {
      local_78 = *puVar5;
      uStack_74 = puVar3[3];
      uStack_70 = puVar3[4];
      uStack_6c = puVar3[5];
      local_80 = (undefined4 *)(&local_78);
    }
    else {
      local_78 = puVar3[2];
    }
    local_7c = puVar3[1];
    *(undefined1 *)(puVar3 + 2) = 0;
    puVar3[1] = 0;
    *puVar3 = puVar5;
    FUN_001903a0((int *)((int *)&DAT_0048190c),(undefined4 *)(&local_80),(uint)(0x34));
    if (local_80 != &local_78) {
      operator_delete(local_80);
    }
    if (local_68[0] != auStack_60) {
      operator_delete(local_68[0]);
    }
    if (local_38[0] != auStack_30) {
      operator_delete(local_38[0]);
    }
    if (local_50[0] != auStack_48) {
      operator_delete(local_50[0]);
    }
  }
  DAT_0048e3b0 = 0;
  (*(undefined1 ***)&DAT_004818e0) = (undefined1 **)(&PTR_ImuManual_vf00_1_0045f468);
  __cxa_guard_release(&DAT_004818d8);
  __aeabi_atexit(&DAT_004818e0,ImuManual_vf00 + 1,&DAT_004687e8);
  return (undefined4 *)(&DAT_004818e0);
}

