package com.vungle.warren.model;
// SourceFile: AdAsset.java from classes2.dex
public class AdAsset {
    public final java.lang.String adIdentifier;
    public long fileSize;
    public int fileType;
    public final java.lang.String identifier;
    public final java.lang.String localPath;
    public java.lang.String parentId;
    public int retryCount;
    int retryTypeError;
    public final java.lang.String serverPath;
    public int status;

    public <init>(java.lang.String, java.lang.String, java.lang.String):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // invoke: java.util.UUID.randomUUID():java.util.UUID
        // invoke: java.util.UUID.toString():java.lang.String
        // invoke: com.vungle.warren.model.AdAsset.<init>(java.lang.String, java.lang.String, java.lang.String, java.lang.String):void
    }
    <init>(java.lang.String, java.lang.String, java.lang.String, java.lang.String):void {
        // registers=5, insnsUnits=21, instructions=11, tries=0
        // field-ref: com.vungle.warren.model.AdAsset->identifier:java.lang.String
        // field-ref: com.vungle.warren.model.AdAsset->adIdentifier:java.lang.String
        // field-ref: com.vungle.warren.model.AdAsset->serverPath:java.lang.String
        // field-ref: com.vungle.warren.model.AdAsset->localPath:java.lang.String
        // field-ref: com.vungle.warren.model.AdAsset->fileSize:long
        // field-ref: com.vungle.warren.model.AdAsset->retryCount:int
        // field-ref: com.vungle.warren.model.AdAsset->retryTypeError:int
        // invoke: java.lang.Object.<init>():void
    }
    public equals(java.lang.Object):boolean {
        // registers=9, insnsUnits=147, instructions=84, tries=0
        // type-ref: com.vungle.warren.model.AdAsset
        // field-ref: com.vungle.warren.model.AdAsset->status:int
        // field-ref: com.vungle.warren.model.AdAsset->status:int
        // field-ref: com.vungle.warren.model.AdAsset->fileType:int
        // field-ref: com.vungle.warren.model.AdAsset->fileType:int
        // field-ref: com.vungle.warren.model.AdAsset->fileSize:long
        // field-ref: com.vungle.warren.model.AdAsset->fileSize:long
        // field-ref: com.vungle.warren.model.AdAsset->retryCount:int
        // field-ref: com.vungle.warren.model.AdAsset->retryCount:int
        // field-ref: com.vungle.warren.model.AdAsset->retryTypeError:int
        // field-ref: com.vungle.warren.model.AdAsset->retryTypeError:int
        // field-ref: com.vungle.warren.model.AdAsset->identifier:java.lang.String
        // field-ref: com.vungle.warren.model.AdAsset->identifier:java.lang.String
        // field-ref: com.vungle.warren.model.AdAsset->identifier:java.lang.String
        // field-ref: com.vungle.warren.model.AdAsset->adIdentifier:java.lang.String
        // field-ref: com.vungle.warren.model.AdAsset->adIdentifier:java.lang.String
        // field-ref: com.vungle.warren.model.AdAsset->adIdentifier:java.lang.String
        // field-ref: com.vungle.warren.model.AdAsset->parentId:java.lang.String
        // field-ref: com.vungle.warren.model.AdAsset->parentId:java.lang.String
        // field-ref: com.vungle.warren.model.AdAsset->parentId:java.lang.String
        // field-ref: com.vungle.warren.model.AdAsset->serverPath:java.lang.String
        // field-ref: com.vungle.warren.model.AdAsset->serverPath:java.lang.String
        // field-ref: com.vungle.warren.model.AdAsset->serverPath:java.lang.String
        // field-ref: com.vungle.warren.model.AdAsset->localPath:java.lang.String
        // field-ref: com.vungle.warren.model.AdAsset->localPath:java.lang.String
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public hashCode():int {
        // registers=6, insnsUnits=93, instructions=57, tries=0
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
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
    }
    public toString():java.lang.String {
        // registers=4, insnsUnits=119, instructions=48, tries=0
        // const-string: "AdAsset{identifier='"
        // const-string: ", adIdentifier='"
        // const-string: ", serverPath='"
        // const-string: ", localPath='"
        // const-string: ", status="
        // const-string: ", fileType="
        // const-string: ", fileSize="
        // const-string: ", retryCount="
        // const-string: ", retryTypeError="
        // type-ref: java.lang.StringBuilder
        // field-ref: com.vungle.warren.model.AdAsset->identifier:java.lang.String
        // field-ref: com.vungle.warren.model.AdAsset->adIdentifier:java.lang.String
        // field-ref: com.vungle.warren.model.AdAsset->serverPath:java.lang.String
        // field-ref: com.vungle.warren.model.AdAsset->localPath:java.lang.String
        // field-ref: com.vungle.warren.model.AdAsset->status:int
        // field-ref: com.vungle.warren.model.AdAsset->fileType:int
        // field-ref: com.vungle.warren.model.AdAsset->fileSize:long
        // field-ref: com.vungle.warren.model.AdAsset->retryCount:int
        // field-ref: com.vungle.warren.model.AdAsset->retryTypeError:int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
