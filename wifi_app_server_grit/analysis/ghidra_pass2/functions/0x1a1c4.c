
undefined4 arobot_arf_file_format_parse(char *param_1)

{
  FILE *__stream;
  size_t sVar1;
  FILE *__s;
  int iVar2;
  int iVar3;
  size_t sVar4;
  char *pcVar5;
  undefined4 uVar6;
  int iVar7;
  int local_62c;
  ushort local_628;
  ushort local_626;
  ushort local_624;
  ushort local_622;
  ushort local_620;
  ushort local_61e;
  int local_61c;
  undefined1 auStack_618 [128];
  undefined1 auStack_598 [128];
  undefined1 auStack_518 [128];
  undefined1 auStack_498 [128];
  undefined1 auStack_418 [1024];
  
  if (param_1 == (char *)0x0) {
    pcVar5 = "file parse: params error\n";
LAB_0001a1d0:
    sys_log(3,pcVar5);
    return 0xffffffff;
  }
  __stream = fopen(param_1,"rb+");
  if (__stream == (FILE *)0x0) {
    pcVar5 = "file parse: fopen error\n";
    goto LAB_0001a1d0;
  }
  sVar1 = fread(&local_62c,1,0xc,__stream);
  if (sVar1 != 0xc) {
    sys_log(1,"file parse: fread ident failed, ret=%d\n",sVar1);
    fclose(__stream);
    return 0xffffffff;
  }
  sys_log(1,"file parse: magic=0x%X, version=%d, machien=%d, size=%d, crc16=0x%04X\n",local_62c,
          (uint)local_624,(uint)local_626,(uint)local_622,(uint)local_628);
  if (local_624 == 1) {
    if (local_622 != 0x214) {
      pcVar5 = "file parse v1: size ERROR\n";
      goto LAB_0001a24a;
    }
    sVar1 = fread(&local_620,1,0x208,__stream);
    if (sVar1 == 0x208) {
      sys_log(1,
              "file parse v1: file flags=0x%X, mode=%d, size=%d, hash=%s, key=%s, path=%s, startup=%s\n"
              ,(uint)local_620,(uint)local_61e,local_61c,auStack_618,auStack_598,auStack_518,
              auStack_498);
      __s = fopen("/tmp/parse_file.tmp","wb+");
      iVar7 = 0x208;
      if (__s == (FILE *)0x0) {
        pcVar5 = "file parse v1: fopen error\n";
        goto LAB_0001a24a;
      }
      do {
        iVar2 = feof(__stream);
        if (iVar2 != 0) {
          if (iVar7 != 0) goto LAB_0001a2d8;
          fseek(__stream,0,0);
          fseek(__s,0,0);
          iVar7 = 0;
          goto LAB_0001a322;
        }
        memset(auStack_418,0,0x400);
        sVar1 = fread(auStack_418,1,0x400,__stream);
        if (0x3ff < sVar1 - 1) {
          pcVar5 = "file parse v1: file read failed\n";
          goto LAB_0001a2d2;
        }
        sVar4 = fwrite(auStack_418,1,sVar1,__s);
        iVar7 = 0;
      } while (sVar1 == sVar4);
      pcVar5 = "file parse v1: file write failed\n";
LAB_0001a2d2:
      sys_log(3,pcVar5);
LAB_0001a2d8:
      fclose(__s);
      sys_file_remove("/tmp/parse_file.tmp");
    }
    else {
      sys_log(3,"file parse v1: fread header failed, ret=%d\n",sVar1);
    }
  }
  else {
    pcVar5 = "file parse: unknow version\n";
LAB_0001a24a:
    sys_log(3,pcVar5);
  }
LAB_0001a272:
  uVar6 = 0xffffffff;
LAB_0001a394:
  fclose(__stream);
  return uVar6;
LAB_0001a322:
  iVar3 = feof(__s);
  iVar2 = 0;
  if (iVar3 != 0) goto LAB_0001a35a;
  memset(auStack_418,0,0x400);
  sVar1 = fread(auStack_418,1,0x400,__s);
  if (0x3ff < sVar1 - 1) {
    pcVar5 = "file parse v1: tmp file read failed\n";
LAB_0001a350:
    iVar2 = -1;
    sys_log(3,pcVar5);
    goto LAB_0001a35a;
  }
  sVar4 = fwrite(auStack_418,1,sVar1,__stream);
  if (sVar1 != sVar4) {
    pcVar5 = "file parse v1: tmp file write failed\n";
    goto LAB_0001a350;
  }
  iVar7 = iVar7 + sVar1;
  goto LAB_0001a322;
LAB_0001a35a:
  fclose(__s);
  sys_file_remove("/tmp/parse_file.tmp");
  if (iVar2 == 0) {
    if (local_61c != iVar7) {
      sys_log(3,"file parse v1: file size error,total =%d,info->header.v1.size = %d\n",iVar7,
              local_61c);
    }
    iVar2 = fileno(__stream);
    ftruncate(iVar2,iVar7);
    fflush(__stream);
    fdatasync(iVar2);
    uVar6 = 0;
    goto LAB_0001a394;
  }
  goto LAB_0001a272;
}

