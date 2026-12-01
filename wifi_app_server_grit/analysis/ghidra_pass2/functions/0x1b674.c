
int voice_uuid_get(char *path,char *version,char *uuid)

{
  int iVar1;
  byte local_14;
  byte local_13;
  byte local_12;
  byte local_11;
  
  if ((version == (char *)0x0) || (uuid == (char *)0x0)) {
    iVar1 = -1;
  }
  else {
    iVar1 = sys_cat_file(path,uuid,0x24);
    if (iVar1 == 0) {
      sys_log(1,"get voice uuid from file: %s",uuid);
      iVar1 = 0;
    }
    else {
      __isoc99_sscanf(version,"%d.%d.%d.%d",&local_14,&local_13,&local_12,&local_11);
      iVar1 = 0;
      snprintf(uuid,0x24,"%03d%03d%03d%03d",(uint)local_14,(uint)local_13,(uint)local_12,
               (uint)local_11);
      sys_log(1,"get voice uuid from version: %s",uuid);
    }
  }
  return iVar1;
}

