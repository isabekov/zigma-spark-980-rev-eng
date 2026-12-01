
void cJSON_Delete(cJSON *item)

{
  cJSON *pcVar1;
  
  while (item != (cJSON *)0x0) {
    pcVar1 = item->next;
    if ((-1 < item->type << 0x17) && (item->child != (cJSON *)0x0)) {
      cJSON_Delete(item->child);
    }
    if ((-1 < item->type << 0x17) && (item->valuestring != (char *)0x0)) {
      (*DAT_0003f614)();
    }
    if ((-1 < item->type << 0x16) && (item->string != (char *)0x0)) {
      (*DAT_0003f614)();
    }
    (*DAT_0003f614)(item);
    item = pcVar1;
  }
  return;
}

