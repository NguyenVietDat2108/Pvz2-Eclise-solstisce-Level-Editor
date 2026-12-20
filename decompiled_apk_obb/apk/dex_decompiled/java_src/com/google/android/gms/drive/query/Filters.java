package com.google.android.gms.drive.query;
// from classes.dex
public class Filters {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static and(com.google.android.gms.drive.query.Filter, com.google.android.gms.drive.query.Filter[]):com.google.android.gms.drive.query.Filter {
        // registers=4, insnsUnits=18, instructions=8, tries=0
        // const-string: "Filter may not be null."
        // const-string: "Additional filters may not be null."
        // type-ref: com.google.android.gms.drive.query.internal.zzr
        // field-ref: com.google.android.gms.drive.query.internal.zzx->zzmv:com.google.android.gms.drive.query.internal.zzx
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.drive.query.internal.zzr.<init>(com.google.android.gms.drive.query.internal.zzx, com.google.android.gms.drive.query.Filter, com.google.android.gms.drive.query.Filter[]):void
    }
    public static and(java.lang.Iterable):com.google.android.gms.drive.query.Filter {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // const-string: "Filters may not be null"
        // type-ref: com.google.android.gms.drive.query.internal.zzr
        // field-ref: com.google.android.gms.drive.query.internal.zzx->zzmv:com.google.android.gms.drive.query.internal.zzx
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.drive.query.internal.zzr.<init>(com.google.android.gms.drive.query.internal.zzx, java.lang.Iterable):void
    }
    public static contains(com.google.android.gms.drive.metadata.SearchableMetadataField, java.lang.String):com.google.android.gms.drive.query.Filter {
        // registers=4, insnsUnits=18, instructions=8, tries=0
        // const-string: "Field may not be null."
        // const-string: "Value may not be null."
        // type-ref: com.google.android.gms.drive.query.internal.zzb
        // field-ref: com.google.android.gms.drive.query.internal.zzx->zzmy:com.google.android.gms.drive.query.internal.zzx
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.drive.query.internal.zzb.<init>(com.google.android.gms.drive.query.internal.zzx, com.google.android.gms.drive.metadata.SearchableMetadataField, java.lang.Object):void
    }
    public static eq(com.google.android.gms.drive.metadata.CustomPropertyKey, java.lang.String):com.google.android.gms.drive.query.Filter {
        // registers=5, insnsUnits=31, instructions=14, tries=0
        // const-string: "Custom property key may not be null."
        // const-string: "Custom property value may not be null."
        // type-ref: com.google.android.gms.drive.query.internal.zzn
        // type-ref: com.google.android.gms.drive.metadata.internal.AppVisibleCustomProperties$zza
        // field-ref: com.google.android.gms.drive.query.SearchableField->zzlv:com.google.android.gms.drive.metadata.SearchableMetadataField
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.drive.metadata.internal.AppVisibleCustomProperties$zza.<init>():void
        // invoke: com.google.android.gms.drive.metadata.internal.AppVisibleCustomProperties$zza.zza(com.google.android.gms.drive.metadata.CustomPropertyKey, java.lang.String):com.google.android.gms.drive.metadata.internal.AppVisibleCustomProperties$zza
        // invoke: com.google.android.gms.drive.metadata.internal.AppVisibleCustomProperties$zza.zzbb():com.google.android.gms.drive.metadata.internal.AppVisibleCustomProperties
        // invoke: com.google.android.gms.drive.query.internal.zzn.<init>(com.google.android.gms.drive.metadata.SearchableMetadataField, java.lang.Object):void
    }
    public static eq(com.google.android.gms.drive.metadata.SearchableMetadataField, java.lang.Object):com.google.android.gms.drive.query.Filter {
        // registers=4, insnsUnits=18, instructions=8, tries=0
        // const-string: "Field may not be null."
        // const-string: "Value may not be null."
        // type-ref: com.google.android.gms.drive.query.internal.zzb
        // field-ref: com.google.android.gms.drive.query.internal.zzx->zzmq:com.google.android.gms.drive.query.internal.zzx
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.drive.query.internal.zzb.<init>(com.google.android.gms.drive.query.internal.zzx, com.google.android.gms.drive.metadata.SearchableMetadataField, java.lang.Object):void
    }
    public static greaterThan(com.google.android.gms.drive.metadata.SearchableOrderedMetadataField, java.lang.Comparable):com.google.android.gms.drive.query.Filter {
        // registers=4, insnsUnits=18, instructions=8, tries=0
        // const-string: "Field may not be null."
        // const-string: "Value may not be null."
        // type-ref: com.google.android.gms.drive.query.internal.zzb
        // field-ref: com.google.android.gms.drive.query.internal.zzx->zzmt:com.google.android.gms.drive.query.internal.zzx
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.drive.query.internal.zzb.<init>(com.google.android.gms.drive.query.internal.zzx, com.google.android.gms.drive.metadata.SearchableMetadataField, java.lang.Object):void
    }
    public static greaterThanEquals(com.google.android.gms.drive.metadata.SearchableOrderedMetadataField, java.lang.Comparable):com.google.android.gms.drive.query.Filter {
        // registers=4, insnsUnits=18, instructions=8, tries=0
        // const-string: "Field may not be null."
        // const-string: "Value may not be null."
        // type-ref: com.google.android.gms.drive.query.internal.zzb
        // field-ref: com.google.android.gms.drive.query.internal.zzx->zzmu:com.google.android.gms.drive.query.internal.zzx
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.drive.query.internal.zzb.<init>(com.google.android.gms.drive.query.internal.zzx, com.google.android.gms.drive.metadata.SearchableMetadataField, java.lang.Object):void
    }
    public static in(com.google.android.gms.drive.metadata.SearchableCollectionMetadataField, java.lang.Object):com.google.android.gms.drive.query.Filter {
        // registers=3, insnsUnits=16, instructions=7, tries=0
        // const-string: "Field may not be null."
        // const-string: "Value may not be null."
        // type-ref: com.google.android.gms.drive.query.internal.zzp
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.drive.query.internal.zzp.<init>(com.google.android.gms.drive.metadata.SearchableCollectionMetadataField, java.lang.Object):void
    }
    public static lessThan(com.google.android.gms.drive.metadata.SearchableOrderedMetadataField, java.lang.Comparable):com.google.android.gms.drive.query.Filter {
        // registers=4, insnsUnits=18, instructions=8, tries=0
        // const-string: "Field may not be null."
        // const-string: "Value may not be null."
        // type-ref: com.google.android.gms.drive.query.internal.zzb
        // field-ref: com.google.android.gms.drive.query.internal.zzx->zzmr:com.google.android.gms.drive.query.internal.zzx
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.drive.query.internal.zzb.<init>(com.google.android.gms.drive.query.internal.zzx, com.google.android.gms.drive.metadata.SearchableMetadataField, java.lang.Object):void
    }
    public static lessThanEquals(com.google.android.gms.drive.metadata.SearchableOrderedMetadataField, java.lang.Comparable):com.google.android.gms.drive.query.Filter {
        // registers=4, insnsUnits=18, instructions=8, tries=0
        // const-string: "Field may not be null."
        // const-string: "Value may not be null."
        // type-ref: com.google.android.gms.drive.query.internal.zzb
        // field-ref: com.google.android.gms.drive.query.internal.zzx->zzms:com.google.android.gms.drive.query.internal.zzx
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.drive.query.internal.zzb.<init>(com.google.android.gms.drive.query.internal.zzx, com.google.android.gms.drive.metadata.SearchableMetadataField, java.lang.Object):void
    }
    public static not(com.google.android.gms.drive.query.Filter):com.google.android.gms.drive.query.Filter {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // const-string: "Filter may not be null"
        // type-ref: com.google.android.gms.drive.query.internal.zzv
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.drive.query.internal.zzv.<init>(com.google.android.gms.drive.query.Filter):void
    }
    public static openedByMe():com.google.android.gms.drive.query.Filter {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.drive.query.internal.zzd
        // field-ref: com.google.android.gms.drive.query.SearchableField->LAST_VIEWED_BY_ME:com.google.android.gms.drive.metadata.SearchableOrderedMetadataField
        // invoke: com.google.android.gms.drive.query.internal.zzd.<init>(com.google.android.gms.drive.metadata.SearchableMetadataField):void
    }
    public static or(com.google.android.gms.drive.query.Filter, com.google.android.gms.drive.query.Filter[]):com.google.android.gms.drive.query.Filter {
        // registers=4, insnsUnits=18, instructions=8, tries=0
        // const-string: "Filter may not be null."
        // const-string: "Additional filters may not be null."
        // type-ref: com.google.android.gms.drive.query.internal.zzr
        // field-ref: com.google.android.gms.drive.query.internal.zzx->zzmw:com.google.android.gms.drive.query.internal.zzx
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.drive.query.internal.zzr.<init>(com.google.android.gms.drive.query.internal.zzx, com.google.android.gms.drive.query.Filter, com.google.android.gms.drive.query.Filter[]):void
    }
    public static or(java.lang.Iterable):com.google.android.gms.drive.query.Filter {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // const-string: "Filters may not be null"
        // type-ref: com.google.android.gms.drive.query.internal.zzr
        // field-ref: com.google.android.gms.drive.query.internal.zzx->zzmw:com.google.android.gms.drive.query.internal.zzx
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.drive.query.internal.zzr.<init>(com.google.android.gms.drive.query.internal.zzx, java.lang.Iterable):void
    }
    public static ownedByMe():com.google.android.gms.drive.query.Filter {
        // registers=1, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.gms.drive.query.internal.zzz
        // invoke: com.google.android.gms.drive.query.internal.zzz.<init>():void
    }
    public static sharedWithMe():com.google.android.gms.drive.query.Filter {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.drive.query.internal.zzd
        // field-ref: com.google.android.gms.drive.query.SearchableField->zzlu:com.google.android.gms.drive.metadata.SearchableOrderedMetadataField
        // invoke: com.google.android.gms.drive.query.internal.zzd.<init>(com.google.android.gms.drive.metadata.SearchableMetadataField):void
    }
}
