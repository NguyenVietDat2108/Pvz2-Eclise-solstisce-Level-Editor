package androidx.activity.result.contract;
// SourceFile: ActivityResultContracts.java from classes.dex
public class ActivityResultContracts$GetMultipleContents extends androidx.activity.result.contract.ActivityResultContract {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.activity.result.contract.ActivityResultContract.<init>():void
    }
    static getClipDataUris(android.content.Intent):java.util.List {
        // registers=4, insnsUnits=66, instructions=33, tries=0
        // type-ref: java.util.LinkedHashSet
        // type-ref: java.util.ArrayList
        // invoke: java.util.LinkedHashSet.<init>():void
        // invoke: android.content.Intent.getData():android.net.Uri
        // invoke: android.content.Intent.getData():android.net.Uri
        // invoke: java.util.LinkedHashSet.add(java.lang.Object):boolean
        // invoke: android.content.Intent.getClipData():android.content.ClipData
        // invoke: java.util.LinkedHashSet.isEmpty():boolean
        // invoke: java.util.Collections.emptyList():java.util.List
        // invoke: android.content.ClipData.getItemCount():int
        // invoke: android.content.ClipData.getItemAt(int):android.content.ClipData$Item
        // invoke: android.content.ClipData$Item.getUri():android.net.Uri
        // invoke: java.util.LinkedHashSet.add(java.lang.Object):boolean
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
    }
    public createIntent(android.content.Context, java.lang.Object):android.content.Intent {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // type-ref: java.lang.String
        // invoke: androidx.activity.result.contract.ActivityResultContracts$GetMultipleContents.createIntent(android.content.Context, java.lang.String):android.content.Intent
    }
    public createIntent(android.content.Context, java.lang.String):android.content.Intent {
        // registers=4, insnsUnits=25, instructions=13, tries=0
        // const-string: "android.intent.action.GET_CONTENT"
        // const-string: "android.intent.category.OPENABLE"
        // const-string: "android.intent.extra.ALLOW_MULTIPLE"
        // type-ref: android.content.Intent
        // invoke: android.content.Intent.<init>(java.lang.String):void
        // invoke: android.content.Intent.addCategory(java.lang.String):android.content.Intent
        // invoke: android.content.Intent.setType(java.lang.String):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, boolean):android.content.Intent
    }
    public getSynchronousResult(android.content.Context, java.lang.Object):androidx.activity.result.contract.ActivityResultContract$SynchronousResult {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // type-ref: java.lang.String
        // invoke: androidx.activity.result.contract.ActivityResultContracts$GetMultipleContents.getSynchronousResult(android.content.Context, java.lang.String):androidx.activity.result.contract.ActivityResultContract$SynchronousResult
    }
    public final getSynchronousResult(android.content.Context, java.lang.String):androidx.activity.result.contract.ActivityResultContract$SynchronousResult {
        // registers=3, insnsUnits=2, instructions=2, tries=0
    }
    public parseResult(int, android.content.Intent):java.lang.Object {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.activity.result.contract.ActivityResultContracts$GetMultipleContents.parseResult(int, android.content.Intent):java.util.List
    }
    public final parseResult(int, android.content.Intent):java.util.List {
        // registers=4, insnsUnits=16, instructions=10, tries=0
        // invoke: androidx.activity.result.contract.ActivityResultContracts$GetMultipleContents.getClipDataUris(android.content.Intent):java.util.List
        // invoke: java.util.Collections.emptyList():java.util.List
    }
}
