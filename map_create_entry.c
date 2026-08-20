#include "ft_map.h"

t_entry* map_create_entry(const void* key, const void* value) {
  t_entry* entry;

  entry = (t_entry*)malloc(sizeof(t_entry));
  entry->key = key;
  entry->value = value;

  return entry;
}