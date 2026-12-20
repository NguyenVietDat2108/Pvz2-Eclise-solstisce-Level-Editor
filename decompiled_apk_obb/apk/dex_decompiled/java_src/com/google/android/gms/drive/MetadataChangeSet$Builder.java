package com.google.android.gms.drive;
// from classes.dex
public class MetadataChangeSet$Builder {
    private final com.google.android.gms.drive.metadata.internal.MetadataBundle zzay;
    private com.google.android.gms.drive.metadata.internal.AppVisibleCustomProperties$zza zzaz;

    public <init>():void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.drive.MetadataChangeSet$Builder->zzay:com.google.android.gms.drive.metadata.internal.MetadataBundle
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.drive.metadata.internal.MetadataBundle.zzbe():com.google.android.gms.drive.metadata.internal.MetadataBundle
    }
    private static zza(java.lang.String, int, int):void {
        // registers=8, insnsUnits=37, instructions=22, tries=0
        // const-string: "%s must be no more than %d bytes, but is %d bytes."
        // type-ref: java.lang.Object[]
        // field-ref: java.util.Locale->US:java.util.Locale
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.util.Locale, java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.google.android.gms.common.internal.Preconditions.checkArgument(boolean, java.lang.Object):void
    }
    private static zzb(java.lang.String):int {
        // registers=1, insnsUnits=10, instructions=7, tries=0
        // invoke: java.lang.String.getBytes():byte[]
    }
    private final zzr():com.google.android.gms.drive.metadata.internal.AppVisibleCustomProperties$zza {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // type-ref: com.google.android.gms.drive.metadata.internal.AppVisibleCustomProperties$zza
        // field-ref: com.google.android.gms.drive.MetadataChangeSet$Builder->zzaz:com.google.android.gms.drive.metadata.internal.AppVisibleCustomProperties$zza
        // field-ref: com.google.android.gms.drive.MetadataChangeSet$Builder->zzaz:com.google.android.gms.drive.metadata.internal.AppVisibleCustomProperties$zza
        // field-ref: com.google.android.gms.drive.MetadataChangeSet$Builder->zzaz:com.google.android.gms.drive.metadata.internal.AppVisibleCustomProperties$zza
        // invoke: com.google.android.gms.drive.metadata.internal.AppVisibleCustomProperties$zza.<init>():void
    }
    public build():com.google.android.gms.drive.MetadataChangeSet {
        // registers=4, insnsUnits=25, instructions=12, tries=0
        // type-ref: com.google.android.gms.drive.MetadataChangeSet
        // field-ref: com.google.android.gms.drive.MetadataChangeSet$Builder->zzaz:com.google.android.gms.drive.metadata.internal.AppVisibleCustomProperties$zza
        // field-ref: com.google.android.gms.drive.MetadataChangeSet$Builder->zzay:com.google.android.gms.drive.metadata.internal.MetadataBundle
        // field-ref: com.google.android.gms.internal.drive.zzhs->zzjn:com.google.android.gms.internal.drive.zzhv
        // field-ref: com.google.android.gms.drive.MetadataChangeSet$Builder->zzaz:com.google.android.gms.drive.metadata.internal.AppVisibleCustomProperties$zza
        // field-ref: com.google.android.gms.drive.MetadataChangeSet$Builder->zzay:com.google.android.gms.drive.metadata.internal.MetadataBundle
        // invoke: com.google.android.gms.drive.metadata.internal.AppVisibleCustomProperties$zza.zzbb():com.google.android.gms.drive.metadata.internal.AppVisibleCustomProperties
        // invoke: com.google.android.gms.drive.metadata.internal.MetadataBundle.zzb(com.google.android.gms.drive.metadata.MetadataField, java.lang.Object):void
        // invoke: com.google.android.gms.drive.MetadataChangeSet.<init>(com.google.android.gms.drive.metadata.internal.MetadataBundle):void
    }
    public deleteCustomProperty(com.google.android.gms.drive.metadata.CustomPropertyKey):com.google.android.gms.drive.MetadataChangeSet$Builder {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // const-string: "key"
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.drive.MetadataChangeSet$Builder.zzr():com.google.android.gms.drive.metadata.internal.AppVisibleCustomProperties$zza
        // invoke: com.google.android.gms.drive.metadata.internal.AppVisibleCustomProperties$zza.zza(com.google.android.gms.drive.metadata.CustomPropertyKey, java.lang.String):com.google.android.gms.drive.metadata.internal.AppVisibleCustomProperties$zza
    }
    public setCustomProperty(com.google.android.gms.drive.metadata.CustomPropertyKey, java.lang.String):com.google.android.gms.drive.MetadataChangeSet$Builder {
        // registers=6, insnsUnits=38, instructions=18, tries=0
        // const-string: "key"
        // const-string: "value"
        // const-string: "The total size of key string and value string of a custom property"
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.drive.metadata.CustomPropertyKey.getKey():java.lang.String
        // invoke: com.google.android.gms.drive.MetadataChangeSet$Builder.zzb(java.lang.String):int
        // invoke: com.google.android.gms.drive.MetadataChangeSet$Builder.zzb(java.lang.String):int
        // invoke: com.google.android.gms.drive.MetadataChangeSet$Builder.zza(java.lang.String, int, int):void
        // invoke: com.google.android.gms.drive.MetadataChangeSet$Builder.zzr():com.google.android.gms.drive.metadata.internal.AppVisibleCustomProperties$zza
        // invoke: com.google.android.gms.drive.metadata.internal.AppVisibleCustomProperties$zza.zza(com.google.android.gms.drive.metadata.CustomPropertyKey, java.lang.String):com.google.android.gms.drive.metadata.internal.AppVisibleCustomProperties$zza
    }
    public setDescription(java.lang.String):com.google.android.gms.drive.MetadataChangeSet$Builder {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.drive.MetadataChangeSet$Builder->zzay:com.google.android.gms.drive.metadata.internal.MetadataBundle
        // field-ref: com.google.android.gms.internal.drive.zzhs->zzjo:com.google.android.gms.drive.metadata.MetadataField
        // invoke: com.google.android.gms.drive.metadata.internal.MetadataBundle.zzb(com.google.android.gms.drive.metadata.MetadataField, java.lang.Object):void
    }
    public setIndexableText(java.lang.String):com.google.android.gms.drive.MetadataChangeSet$Builder {
        // registers=5, insnsUnits=19, instructions=9, tries=0
        // const-string: "Indexable text size"
        // field-ref: com.google.android.gms.drive.MetadataChangeSet$Builder->zzay:com.google.android.gms.drive.metadata.internal.MetadataBundle
        // field-ref: com.google.android.gms.internal.drive.zzhs->zzju:com.google.android.gms.drive.metadata.MetadataField
        // invoke: com.google.android.gms.drive.MetadataChangeSet$Builder.zzb(java.lang.String):int
        // invoke: com.google.android.gms.drive.MetadataChangeSet$Builder.zza(java.lang.String, int, int):void
        // invoke: com.google.android.gms.drive.metadata.internal.MetadataBundle.zzb(com.google.android.gms.drive.metadata.MetadataField, java.lang.Object):void
    }
    public setLastViewedByMeDate(java.util.Date):com.google.android.gms.drive.MetadataChangeSet$Builder {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.drive.MetadataChangeSet$Builder->zzay:com.google.android.gms.drive.metadata.internal.MetadataBundle
        // field-ref: com.google.android.gms.internal.drive.zzif->zzle:com.google.android.gms.internal.drive.zzih
        // invoke: com.google.android.gms.drive.metadata.internal.MetadataBundle.zzb(com.google.android.gms.drive.metadata.MetadataField, java.lang.Object):void
    }
    public setMimeType(java.lang.String):com.google.android.gms.drive.MetadataChangeSet$Builder {
        // registers=4, insnsUnits=11, instructions=5, tries=0
        // field-ref: com.google.android.gms.drive.MetadataChangeSet$Builder->zzay:com.google.android.gms.drive.metadata.internal.MetadataBundle
        // field-ref: com.google.android.gms.internal.drive.zzhs->zzki:com.google.android.gms.internal.drive.zzhx
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.drive.metadata.internal.MetadataBundle.zzb(com.google.android.gms.drive.metadata.MetadataField, java.lang.Object):void
    }
    public setPinned(boolean):com.google.android.gms.drive.MetadataChangeSet$Builder {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.gms.drive.MetadataChangeSet$Builder->zzay:com.google.android.gms.drive.metadata.internal.MetadataBundle
        // field-ref: com.google.android.gms.internal.drive.zzhs->zzka:com.google.android.gms.internal.drive.zzhw
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.drive.metadata.internal.MetadataBundle.zzb(com.google.android.gms.drive.metadata.MetadataField, java.lang.Object):void
    }
    public setStarred(boolean):com.google.android.gms.drive.MetadataChangeSet$Builder {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.gms.drive.MetadataChangeSet$Builder->zzay:com.google.android.gms.drive.metadata.internal.MetadataBundle
        // field-ref: com.google.android.gms.internal.drive.zzhs->zzkp:com.google.android.gms.internal.drive.zzia
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.drive.metadata.internal.MetadataBundle.zzb(com.google.android.gms.drive.metadata.MetadataField, java.lang.Object):void
    }
    public setTitle(java.lang.String):com.google.android.gms.drive.MetadataChangeSet$Builder {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // const-string: "Title cannot be null."
        // field-ref: com.google.android.gms.drive.MetadataChangeSet$Builder->zzay:com.google.android.gms.drive.metadata.internal.MetadataBundle
        // field-ref: com.google.android.gms.internal.drive.zzhs->zzkr:com.google.android.gms.internal.drive.zzib
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.drive.metadata.internal.MetadataBundle.zzb(com.google.android.gms.drive.metadata.MetadataField, java.lang.Object):void
    }
    public setViewed():com.google.android.gms.drive.MetadataChangeSet$Builder {
        // registers=4, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.google.android.gms.drive.MetadataChangeSet$Builder->zzay:com.google.android.gms.drive.metadata.internal.MetadataBundle
        // field-ref: com.google.android.gms.internal.drive.zzhs->zzkh:com.google.android.gms.drive.metadata.MetadataField
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.drive.metadata.internal.MetadataBundle.zzb(com.google.android.gms.drive.metadata.MetadataField, java.lang.Object):void
    }
    public setViewed(boolean):com.google.android.gms.drive.MetadataChangeSet$Builder {
        // registers=4, insnsUnits=33, instructions=17, tries=0
        // field-ref: com.google.android.gms.drive.MetadataChangeSet$Builder->zzay:com.google.android.gms.drive.metadata.internal.MetadataBundle
        // field-ref: com.google.android.gms.internal.drive.zzhs->zzkh:com.google.android.gms.drive.metadata.MetadataField
        // field-ref: com.google.android.gms.drive.MetadataChangeSet$Builder->zzay:com.google.android.gms.drive.metadata.internal.MetadataBundle
        // field-ref: com.google.android.gms.internal.drive.zzhs->zzkh:com.google.android.gms.drive.metadata.MetadataField
        // field-ref: com.google.android.gms.drive.MetadataChangeSet$Builder->zzay:com.google.android.gms.drive.metadata.internal.MetadataBundle
        // field-ref: com.google.android.gms.internal.drive.zzhs->zzkh:com.google.android.gms.drive.metadata.MetadataField
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.drive.metadata.internal.MetadataBundle.zzb(com.google.android.gms.drive.metadata.MetadataField, java.lang.Object):void
        // invoke: com.google.android.gms.drive.metadata.internal.MetadataBundle.zzd(com.google.android.gms.drive.metadata.MetadataField):boolean
        // invoke: com.google.android.gms.drive.metadata.internal.MetadataBundle.zzc(com.google.android.gms.drive.metadata.MetadataField):java.lang.Object
    }
}
