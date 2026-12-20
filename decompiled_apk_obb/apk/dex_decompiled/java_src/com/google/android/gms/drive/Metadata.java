package com.google.android.gms.drive;
// from classes.dex
public abstract class Metadata implements com.google.android.gms.common.data.Freezable {
    public static final int CONTENT_AVAILABLE_LOCALLY;
    public static final int CONTENT_NOT_AVAILABLE_LOCALLY;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public getAlternateLink():java.lang.String {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.internal.drive.zzhs->zzjm:com.google.android.gms.drive.metadata.MetadataField
        // invoke: com.google.android.gms.drive.Metadata.zza(com.google.android.gms.drive.metadata.MetadataField):java.lang.Object
    }
    public getContentAvailability():int {
        // registers=2, insnsUnits=17, instructions=10, tries=0
        // type-ref: java.lang.Integer
        // field-ref: com.google.android.gms.internal.drive.zzin->zzlk:com.google.android.gms.drive.metadata.MetadataField
        // invoke: com.google.android.gms.drive.Metadata.zza(com.google.android.gms.drive.metadata.MetadataField):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
    }
    public getCreatedDate():java.util.Date {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.util.Date
        // field-ref: com.google.android.gms.internal.drive.zzif->zzld:com.google.android.gms.internal.drive.zzig
        // invoke: com.google.android.gms.drive.Metadata.zza(com.google.android.gms.drive.metadata.MetadataField):java.lang.Object
    }
    public getCustomProperties():java.util.Map {
        // registers=2, insnsUnits=20, instructions=11, tries=0
        // type-ref: com.google.android.gms.drive.metadata.internal.AppVisibleCustomProperties
        // field-ref: com.google.android.gms.internal.drive.zzhs->zzjn:com.google.android.gms.internal.drive.zzhv
        // invoke: com.google.android.gms.drive.Metadata.zza(com.google.android.gms.drive.metadata.MetadataField):java.lang.Object
        // invoke: java.util.Collections.emptyMap():java.util.Map
        // invoke: com.google.android.gms.drive.metadata.internal.AppVisibleCustomProperties.zzba():java.util.Map
    }
    public getDescription():java.lang.String {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.internal.drive.zzhs->zzjo:com.google.android.gms.drive.metadata.MetadataField
        // invoke: com.google.android.gms.drive.Metadata.zza(com.google.android.gms.drive.metadata.MetadataField):java.lang.Object
    }
    public getDriveId():com.google.android.gms.drive.DriveId {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.google.android.gms.drive.DriveId
        // field-ref: com.google.android.gms.internal.drive.zzhs->zzjl:com.google.android.gms.drive.metadata.MetadataField
        // invoke: com.google.android.gms.drive.Metadata.zza(com.google.android.gms.drive.metadata.MetadataField):java.lang.Object
    }
    public getEmbedLink():java.lang.String {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.internal.drive.zzhs->zzjp:com.google.android.gms.drive.metadata.MetadataField
        // invoke: com.google.android.gms.drive.Metadata.zza(com.google.android.gms.drive.metadata.MetadataField):java.lang.Object
    }
    public getFileExtension():java.lang.String {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.internal.drive.zzhs->zzjq:com.google.android.gms.drive.metadata.MetadataField
        // invoke: com.google.android.gms.drive.Metadata.zza(com.google.android.gms.drive.metadata.MetadataField):java.lang.Object
    }
    public getFileSize():long {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // type-ref: java.lang.Long
        // field-ref: com.google.android.gms.internal.drive.zzhs->zzjr:com.google.android.gms.drive.metadata.MetadataField
        // invoke: com.google.android.gms.drive.Metadata.zza(com.google.android.gms.drive.metadata.MetadataField):java.lang.Object
        // invoke: java.lang.Long.longValue():long
    }
    public getLastViewedByMeDate():java.util.Date {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.util.Date
        // field-ref: com.google.android.gms.internal.drive.zzif->zzle:com.google.android.gms.internal.drive.zzih
        // invoke: com.google.android.gms.drive.Metadata.zza(com.google.android.gms.drive.metadata.MetadataField):java.lang.Object
    }
    public getMimeType():java.lang.String {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.internal.drive.zzhs->zzki:com.google.android.gms.internal.drive.zzhx
        // invoke: com.google.android.gms.drive.Metadata.zza(com.google.android.gms.drive.metadata.MetadataField):java.lang.Object
    }
    public getModifiedByMeDate():java.util.Date {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.util.Date
        // field-ref: com.google.android.gms.internal.drive.zzif->zzlg:com.google.android.gms.internal.drive.zzii
        // invoke: com.google.android.gms.drive.Metadata.zza(com.google.android.gms.drive.metadata.MetadataField):java.lang.Object
    }
    public getModifiedDate():java.util.Date {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.util.Date
        // field-ref: com.google.android.gms.internal.drive.zzif->zzlf:com.google.android.gms.internal.drive.zzij
        // invoke: com.google.android.gms.drive.Metadata.zza(com.google.android.gms.drive.metadata.MetadataField):java.lang.Object
    }
    public getOriginalFilename():java.lang.String {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.internal.drive.zzhs->zzkj:com.google.android.gms.drive.metadata.MetadataField
        // invoke: com.google.android.gms.drive.Metadata.zza(com.google.android.gms.drive.metadata.MetadataField):java.lang.Object
    }
    public getQuotaBytesUsed():long {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // type-ref: java.lang.Long
        // field-ref: com.google.android.gms.internal.drive.zzhs->zzko:com.google.android.gms.internal.drive.zzhy
        // invoke: com.google.android.gms.drive.Metadata.zza(com.google.android.gms.drive.metadata.MetadataField):java.lang.Object
        // invoke: java.lang.Long.longValue():long
    }
    public getSharedWithMeDate():java.util.Date {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.util.Date
        // field-ref: com.google.android.gms.internal.drive.zzif->zzlh:com.google.android.gms.internal.drive.zzil
        // invoke: com.google.android.gms.drive.Metadata.zza(com.google.android.gms.drive.metadata.MetadataField):java.lang.Object
    }
    public getTitle():java.lang.String {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.internal.drive.zzhs->zzkr:com.google.android.gms.internal.drive.zzib
        // invoke: com.google.android.gms.drive.Metadata.zza(com.google.android.gms.drive.metadata.MetadataField):java.lang.Object
    }
    public getWebContentLink():java.lang.String {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.internal.drive.zzhs->zzkt:com.google.android.gms.drive.metadata.MetadataField
        // invoke: com.google.android.gms.drive.Metadata.zza(com.google.android.gms.drive.metadata.MetadataField):java.lang.Object
    }
    public getWebViewLink():java.lang.String {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.internal.drive.zzhs->zzku:com.google.android.gms.drive.metadata.MetadataField
        // invoke: com.google.android.gms.drive.Metadata.zza(com.google.android.gms.drive.metadata.MetadataField):java.lang.Object
    }
    public isEditable():boolean {
        // registers=2, insnsUnits=17, instructions=10, tries=0
        // type-ref: java.lang.Boolean
        // field-ref: com.google.android.gms.internal.drive.zzhs->zzjx:com.google.android.gms.drive.metadata.MetadataField
        // invoke: com.google.android.gms.drive.Metadata.zza(com.google.android.gms.drive.metadata.MetadataField):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    public isExplicitlyTrashed():boolean {
        // registers=2, insnsUnits=17, instructions=10, tries=0
        // type-ref: java.lang.Boolean
        // field-ref: com.google.android.gms.internal.drive.zzhs->zzjy:com.google.android.gms.drive.metadata.MetadataField
        // invoke: com.google.android.gms.drive.Metadata.zza(com.google.android.gms.drive.metadata.MetadataField):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    public isFolder():boolean {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // const-string: "application/vnd.google-apps.folder"
        // invoke: com.google.android.gms.drive.Metadata.getMimeType():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public isInAppFolder():boolean {
        // registers=2, insnsUnits=17, instructions=10, tries=0
        // type-ref: java.lang.Boolean
        // field-ref: com.google.android.gms.internal.drive.zzhs->zzjv:com.google.android.gms.drive.metadata.MetadataField
        // invoke: com.google.android.gms.drive.Metadata.zza(com.google.android.gms.drive.metadata.MetadataField):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    public isPinnable():boolean {
        // registers=2, insnsUnits=17, instructions=10, tries=0
        // type-ref: java.lang.Boolean
        // field-ref: com.google.android.gms.internal.drive.zzin->zzll:com.google.android.gms.drive.metadata.MetadataField
        // invoke: com.google.android.gms.drive.Metadata.zza(com.google.android.gms.drive.metadata.MetadataField):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    public isPinned():boolean {
        // registers=2, insnsUnits=17, instructions=10, tries=0
        // type-ref: java.lang.Boolean
        // field-ref: com.google.android.gms.internal.drive.zzhs->zzka:com.google.android.gms.internal.drive.zzhw
        // invoke: com.google.android.gms.drive.Metadata.zza(com.google.android.gms.drive.metadata.MetadataField):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    public isRestricted():boolean {
        // registers=2, insnsUnits=17, instructions=10, tries=0
        // type-ref: java.lang.Boolean
        // field-ref: com.google.android.gms.internal.drive.zzhs->zzkc:com.google.android.gms.drive.metadata.MetadataField
        // invoke: com.google.android.gms.drive.Metadata.zza(com.google.android.gms.drive.metadata.MetadataField):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    public isShared():boolean {
        // registers=2, insnsUnits=17, instructions=10, tries=0
        // type-ref: java.lang.Boolean
        // field-ref: com.google.android.gms.internal.drive.zzhs->zzkd:com.google.android.gms.drive.metadata.MetadataField
        // invoke: com.google.android.gms.drive.Metadata.zza(com.google.android.gms.drive.metadata.MetadataField):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    public isStarred():boolean {
        // registers=2, insnsUnits=17, instructions=10, tries=0
        // type-ref: java.lang.Boolean
        // field-ref: com.google.android.gms.internal.drive.zzhs->zzkp:com.google.android.gms.internal.drive.zzia
        // invoke: com.google.android.gms.drive.Metadata.zza(com.google.android.gms.drive.metadata.MetadataField):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    public isTrashable():boolean {
        // registers=2, insnsUnits=21, instructions=13, tries=0
        // type-ref: java.lang.Boolean
        // field-ref: com.google.android.gms.internal.drive.zzhs->zzkg:com.google.android.gms.drive.metadata.MetadataField
        // invoke: com.google.android.gms.drive.Metadata.zza(com.google.android.gms.drive.metadata.MetadataField):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    public isTrashed():boolean {
        // registers=2, insnsUnits=17, instructions=10, tries=0
        // type-ref: java.lang.Boolean
        // field-ref: com.google.android.gms.internal.drive.zzhs->zzks:com.google.android.gms.internal.drive.zzic
        // invoke: com.google.android.gms.drive.Metadata.zza(com.google.android.gms.drive.metadata.MetadataField):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    public isViewed():boolean {
        // registers=2, insnsUnits=17, instructions=10, tries=0
        // type-ref: java.lang.Boolean
        // field-ref: com.google.android.gms.internal.drive.zzhs->zzkh:com.google.android.gms.drive.metadata.MetadataField
        // invoke: com.google.android.gms.drive.Metadata.zza(com.google.android.gms.drive.metadata.MetadataField):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    public abstract zza(com.google.android.gms.drive.metadata.MetadataField):java.lang.Object {
    }
}
