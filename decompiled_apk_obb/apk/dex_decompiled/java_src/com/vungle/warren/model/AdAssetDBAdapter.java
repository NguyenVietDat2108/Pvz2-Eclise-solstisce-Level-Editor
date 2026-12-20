package com.vungle.warren.model;
// SourceFile: AdAssetDBAdapter.java from classes2.dex
public class AdAssetDBAdapter implements com.vungle.warren.persistence.DBAdapter {
    public static final java.lang.String CREATE_ASSET_TABLE_QUERY;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public fromContentValues(android.content.ContentValues):com.vungle.warren.model.AdAsset {
        // registers=7, insnsUnits=99, instructions=50, tries=0
        // const-string: "ad_identifier"
        // const-string: "server_path"
        // const-string: "local_path"
        // const-string: "item_id"
        // const-string: "file_status"
        // const-string: "file_type"
        // const-string: "file_size"
        // const-string: "retry_count"
        // const-string: "retry_error"
        // const-string: "paren_id"
        // type-ref: com.vungle.warren.model.AdAsset
        // field-ref: com.vungle.warren.model.AdAsset->status:int
        // field-ref: com.vungle.warren.model.AdAsset->fileType:int
        // field-ref: com.vungle.warren.model.AdAsset->fileSize:long
        // field-ref: com.vungle.warren.model.AdAsset->retryCount:int
        // field-ref: com.vungle.warren.model.AdAsset->retryTypeError:int
        // field-ref: com.vungle.warren.model.AdAsset->parentId:java.lang.String
        // invoke: android.content.ContentValues.getAsString(java.lang.String):java.lang.String
        // invoke: android.content.ContentValues.getAsString(java.lang.String):java.lang.String
        // invoke: android.content.ContentValues.getAsString(java.lang.String):java.lang.String
        // invoke: android.content.ContentValues.getAsString(java.lang.String):java.lang.String
        // invoke: com.vungle.warren.model.AdAsset.<init>(java.lang.String, java.lang.String, java.lang.String, java.lang.String):void
        // invoke: android.content.ContentValues.getAsInteger(java.lang.String):java.lang.Integer
        // invoke: java.lang.Integer.intValue():int
        // invoke: android.content.ContentValues.getAsInteger(java.lang.String):java.lang.Integer
        // invoke: java.lang.Integer.intValue():int
        // invoke: android.content.ContentValues.getAsInteger(java.lang.String):java.lang.Integer
        // invoke: java.lang.Integer.intValue():int
        // invoke: android.content.ContentValues.getAsInteger(java.lang.String):java.lang.Integer
        // invoke: java.lang.Integer.intValue():int
        // invoke: android.content.ContentValues.getAsInteger(java.lang.String):java.lang.Integer
        // invoke: java.lang.Integer.intValue():int
        // invoke: android.content.ContentValues.getAsString(java.lang.String):java.lang.String
    }
    public fromContentValues(android.content.ContentValues):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.vungle.warren.model.AdAssetDBAdapter.fromContentValues(android.content.ContentValues):com.vungle.warren.model.AdAsset
    }
    public tableName():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "adAsset"
    }
    public toContentValues(com.vungle.warren.model.AdAsset):android.content.ContentValues {
        // registers=5, insnsUnits=96, instructions=43, tries=0
        // const-string: "item_id"
        // const-string: "ad_identifier"
        // const-string: "paren_id"
        // const-string: "server_path"
        // const-string: "local_path"
        // const-string: "file_status"
        // const-string: "file_type"
        // const-string: "file_size"
        // const-string: "retry_count"
        // const-string: "retry_error"
        // type-ref: android.content.ContentValues
        // field-ref: com.vungle.warren.model.AdAsset->identifier:java.lang.String
        // field-ref: com.vungle.warren.model.AdAsset->adIdentifier:java.lang.String
        // field-ref: com.vungle.warren.model.AdAsset->parentId:java.lang.String
        // field-ref: com.vungle.warren.model.AdAsset->serverPath:java.lang.String
        // field-ref: com.vungle.warren.model.AdAsset->localPath:java.lang.String
        // field-ref: com.vungle.warren.model.AdAsset->status:int
        // field-ref: com.vungle.warren.model.AdAsset->fileType:int
        // field-ref: com.vungle.warren.model.AdAsset->fileSize:long
        // field-ref: com.vungle.warren.model.AdAsset->retryCount:int
        // field-ref: com.vungle.warren.model.AdAsset->retryTypeError:int
        // invoke: android.content.ContentValues.<init>():void
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Integer):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Integer):void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Long):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Integer):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Integer):void
    }
    public toContentValues(java.lang.Object):android.content.ContentValues {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.vungle.warren.model.AdAsset
        // invoke: com.vungle.warren.model.AdAssetDBAdapter.toContentValues(com.vungle.warren.model.AdAsset):android.content.ContentValues
    }
}
