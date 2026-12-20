package com.google.android.gms.drive;
// from classes.dex
public final class MetadataChangeSet {
    public static final int CUSTOM_PROPERTY_SIZE_LIMIT_BYTES;
    public static final int INDEXABLE_TEXT_SIZE_LIMIT_BYTES;
    public static final int MAX_PRIVATE_PROPERTIES_PER_RESOURCE_PER_APP;
    public static final int MAX_PUBLIC_PROPERTIES_PER_RESOURCE;
    public static final int MAX_TOTAL_PROPERTIES_PER_RESOURCE;
    public static final com.google.android.gms.drive.MetadataChangeSet zzax;
    private final com.google.android.gms.drive.metadata.internal.MetadataBundle zzay;

    static <clinit>():void {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.google.android.gms.drive.MetadataChangeSet
        // field-ref: com.google.android.gms.drive.MetadataChangeSet->zzax:com.google.android.gms.drive.MetadataChangeSet
        // invoke: com.google.android.gms.drive.metadata.internal.MetadataBundle.zzbe():com.google.android.gms.drive.metadata.internal.MetadataBundle
        // invoke: com.google.android.gms.drive.MetadataChangeSet.<init>(com.google.android.gms.drive.metadata.internal.MetadataBundle):void
    }
    public <init>(com.google.android.gms.drive.metadata.internal.MetadataBundle):void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.drive.MetadataChangeSet->zzay:com.google.android.gms.drive.metadata.internal.MetadataBundle
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.drive.metadata.internal.MetadataBundle.zzbf():com.google.android.gms.drive.metadata.internal.MetadataBundle
    }
    public final getCustomPropertyChangeMap():java.util.Map {
        // registers=3, insnsUnits=22, instructions=12, tries=0
        // type-ref: com.google.android.gms.drive.metadata.internal.AppVisibleCustomProperties
        // field-ref: com.google.android.gms.drive.MetadataChangeSet->zzay:com.google.android.gms.drive.metadata.internal.MetadataBundle
        // field-ref: com.google.android.gms.internal.drive.zzhs->zzjn:com.google.android.gms.internal.drive.zzhv
        // invoke: com.google.android.gms.drive.metadata.internal.MetadataBundle.zza(com.google.android.gms.drive.metadata.MetadataField):java.lang.Object
        // invoke: java.util.Collections.emptyMap():java.util.Map
        // invoke: com.google.android.gms.drive.metadata.internal.AppVisibleCustomProperties.zzba():java.util.Map
    }
    public final getDescription():java.lang.String {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.drive.MetadataChangeSet->zzay:com.google.android.gms.drive.metadata.internal.MetadataBundle
        // field-ref: com.google.android.gms.internal.drive.zzhs->zzjo:com.google.android.gms.drive.metadata.MetadataField
        // invoke: com.google.android.gms.drive.metadata.internal.MetadataBundle.zza(com.google.android.gms.drive.metadata.MetadataField):java.lang.Object
    }
    public final getIndexableText():java.lang.String {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.drive.MetadataChangeSet->zzay:com.google.android.gms.drive.metadata.internal.MetadataBundle
        // field-ref: com.google.android.gms.internal.drive.zzhs->zzju:com.google.android.gms.drive.metadata.MetadataField
        // invoke: com.google.android.gms.drive.metadata.internal.MetadataBundle.zza(com.google.android.gms.drive.metadata.MetadataField):java.lang.Object
    }
    public final getLastViewedByMeDate():java.util.Date {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // type-ref: java.util.Date
        // field-ref: com.google.android.gms.drive.MetadataChangeSet->zzay:com.google.android.gms.drive.metadata.internal.MetadataBundle
        // field-ref: com.google.android.gms.internal.drive.zzif->zzle:com.google.android.gms.internal.drive.zzih
        // invoke: com.google.android.gms.drive.metadata.internal.MetadataBundle.zza(com.google.android.gms.drive.metadata.MetadataField):java.lang.Object
    }
    public final getMimeType():java.lang.String {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.drive.MetadataChangeSet->zzay:com.google.android.gms.drive.metadata.internal.MetadataBundle
        // field-ref: com.google.android.gms.internal.drive.zzhs->zzki:com.google.android.gms.internal.drive.zzhx
        // invoke: com.google.android.gms.drive.metadata.internal.MetadataBundle.zza(com.google.android.gms.drive.metadata.MetadataField):java.lang.Object
    }
    public final getThumbnail():android.graphics.Bitmap {
        // registers=3, insnsUnits=19, instructions=11, tries=0
        // type-ref: com.google.android.gms.common.data.BitmapTeleporter
        // field-ref: com.google.android.gms.drive.MetadataChangeSet->zzay:com.google.android.gms.drive.metadata.internal.MetadataBundle
        // field-ref: com.google.android.gms.internal.drive.zzhs->zzkq:com.google.android.gms.drive.metadata.MetadataField
        // invoke: com.google.android.gms.drive.metadata.internal.MetadataBundle.zza(com.google.android.gms.drive.metadata.MetadataField):java.lang.Object
        // invoke: com.google.android.gms.common.data.BitmapTeleporter.get():android.graphics.Bitmap
    }
    public final getTitle():java.lang.String {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.drive.MetadataChangeSet->zzay:com.google.android.gms.drive.metadata.internal.MetadataBundle
        // field-ref: com.google.android.gms.internal.drive.zzhs->zzkr:com.google.android.gms.internal.drive.zzib
        // invoke: com.google.android.gms.drive.metadata.internal.MetadataBundle.zza(com.google.android.gms.drive.metadata.MetadataField):java.lang.Object
    }
    public final isPinned():java.lang.Boolean {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // type-ref: java.lang.Boolean
        // field-ref: com.google.android.gms.drive.MetadataChangeSet->zzay:com.google.android.gms.drive.metadata.internal.MetadataBundle
        // field-ref: com.google.android.gms.internal.drive.zzhs->zzka:com.google.android.gms.internal.drive.zzhw
        // invoke: com.google.android.gms.drive.metadata.internal.MetadataBundle.zza(com.google.android.gms.drive.metadata.MetadataField):java.lang.Object
    }
    public final isStarred():java.lang.Boolean {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // type-ref: java.lang.Boolean
        // field-ref: com.google.android.gms.drive.MetadataChangeSet->zzay:com.google.android.gms.drive.metadata.internal.MetadataBundle
        // field-ref: com.google.android.gms.internal.drive.zzhs->zzkp:com.google.android.gms.internal.drive.zzia
        // invoke: com.google.android.gms.drive.metadata.internal.MetadataBundle.zza(com.google.android.gms.drive.metadata.MetadataField):java.lang.Object
    }
    public final isViewed():java.lang.Boolean {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // type-ref: java.lang.Boolean
        // field-ref: com.google.android.gms.drive.MetadataChangeSet->zzay:com.google.android.gms.drive.metadata.internal.MetadataBundle
        // field-ref: com.google.android.gms.internal.drive.zzhs->zzkh:com.google.android.gms.drive.metadata.MetadataField
        // invoke: com.google.android.gms.drive.metadata.internal.MetadataBundle.zza(com.google.android.gms.drive.metadata.MetadataField):java.lang.Object
    }
    public final zzq():com.google.android.gms.drive.metadata.internal.MetadataBundle {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.drive.MetadataChangeSet->zzay:com.google.android.gms.drive.metadata.internal.MetadataBundle
    }
}
