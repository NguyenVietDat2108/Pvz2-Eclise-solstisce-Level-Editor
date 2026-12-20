package androidx.core.view;
// SourceFile: ContentInfoCompat.java from classes.dex
public final class ContentInfoCompat {
    public static final int FLAG_CONVERT_TO_PLAIN_TEXT;
    public static final int SOURCE_APP;
    public static final int SOURCE_CLIPBOARD;
    public static final int SOURCE_DRAG_AND_DROP;
    public static final int SOURCE_INPUT_METHOD;
    final android.content.ClipData mClip;
    final android.os.Bundle mExtras;
    final int mFlags;
    final android.net.Uri mLinkUri;
    final int mSource;

    <init>(androidx.core.view.ContentInfoCompat$Builder):void {
        // registers=6, insnsUnits=43, instructions=23, tries=0
        // const-string: "source"
        // type-ref: android.content.ClipData
        // field-ref: androidx.core.view.ContentInfoCompat$Builder->mClip:android.content.ClipData
        // field-ref: androidx.core.view.ContentInfoCompat->mClip:android.content.ClipData
        // field-ref: androidx.core.view.ContentInfoCompat$Builder->mSource:int
        // field-ref: androidx.core.view.ContentInfoCompat->mSource:int
        // field-ref: androidx.core.view.ContentInfoCompat$Builder->mFlags:int
        // field-ref: androidx.core.view.ContentInfoCompat->mFlags:int
        // field-ref: androidx.core.view.ContentInfoCompat$Builder->mLinkUri:android.net.Uri
        // field-ref: androidx.core.view.ContentInfoCompat->mLinkUri:android.net.Uri
        // field-ref: androidx.core.view.ContentInfoCompat$Builder->mExtras:android.os.Bundle
        // field-ref: androidx.core.view.ContentInfoCompat->mExtras:android.os.Bundle
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.core.util.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: androidx.core.util.Preconditions.checkArgumentInRange(int, int, int, java.lang.String):int
        // invoke: androidx.core.util.Preconditions.checkFlagsArgument(int, int):int
    }
    private static buildClipData(android.content.ClipDescription, java.util.List):android.content.ClipData {
        // registers=4, insnsUnits=37, instructions=19, tries=0
        // type-ref: android.content.ClipData
        // type-ref: android.content.ClipDescription
        // type-ref: android.content.ClipData$Item
        // type-ref: android.content.ClipData$Item
        // invoke: android.content.ClipDescription.<init>(android.content.ClipDescription):void
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: android.content.ClipData.<init>(android.content.ClipDescription, android.content.ClipData$Item):void
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: android.content.ClipData.addItem(android.content.ClipData$Item):void
    }
    static flagsToString(int):java.lang.String {
        // registers=2, insnsUnits=12, instructions=7, tries=0
        // const-string: "FLAG_CONVERT_TO_PLAIN_TEXT"
        // invoke: java.lang.String.valueOf(int):java.lang.String
    }
    static sourceToString(int):java.lang.String {
        // registers=2, insnsUnits=28, instructions=18, tries=0
        // const-string: "SOURCE_DRAG_AND_DROP"
        // const-string: "SOURCE_INPUT_METHOD"
        // const-string: "SOURCE_CLIPBOARD"
        // const-string: "SOURCE_APP"
        // invoke: java.lang.String.valueOf(int):java.lang.String
    }
    public getClip():android.content.ClipData {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.view.ContentInfoCompat->mClip:android.content.ClipData
    }
    public getExtras():android.os.Bundle {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.view.ContentInfoCompat->mExtras:android.os.Bundle
    }
    public getFlags():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.view.ContentInfoCompat->mFlags:int
    }
    public getLinkUri():android.net.Uri {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.view.ContentInfoCompat->mLinkUri:android.net.Uri
    }
    public getSource():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.view.ContentInfoCompat->mSource:int
    }
    public partition(androidx.core.util.Predicate):android.util.Pair {
        // registers=8, insnsUnits=148, instructions=78, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: androidx.core.view.ContentInfoCompat$Builder
        // type-ref: androidx.core.view.ContentInfoCompat$Builder
        // field-ref: androidx.core.view.ContentInfoCompat->mClip:android.content.ClipData
        // field-ref: androidx.core.view.ContentInfoCompat->mClip:android.content.ClipData
        // field-ref: androidx.core.view.ContentInfoCompat->mClip:android.content.ClipData
        // field-ref: androidx.core.view.ContentInfoCompat->mClip:android.content.ClipData
        // field-ref: androidx.core.view.ContentInfoCompat->mClip:android.content.ClipData
        // field-ref: androidx.core.view.ContentInfoCompat->mClip:android.content.ClipData
        // invoke: android.content.ClipData.getItemCount():int
        // invoke: android.content.ClipData.getItemAt(int):android.content.ClipData$Item
        // invoke: androidx.core.util.Predicate.test(java.lang.Object):boolean
        // invoke: android.util.Pair.create(java.lang.Object, java.lang.Object):android.util.Pair
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: android.content.ClipData.getItemCount():int
        // invoke: android.content.ClipData.getItemAt(int):android.content.ClipData$Item
        // invoke: androidx.core.util.Predicate.test(java.lang.Object):boolean
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.ArrayList.isEmpty():boolean
        // invoke: android.util.Pair.create(java.lang.Object, java.lang.Object):android.util.Pair
        // invoke: java.util.ArrayList.isEmpty():boolean
        // invoke: android.util.Pair.create(java.lang.Object, java.lang.Object):android.util.Pair
        // invoke: androidx.core.view.ContentInfoCompat$Builder.<init>(androidx.core.view.ContentInfoCompat):void
        // invoke: android.content.ClipData.getDescription():android.content.ClipDescription
        // invoke: androidx.core.view.ContentInfoCompat.buildClipData(android.content.ClipDescription, java.util.List):android.content.ClipData
        // invoke: androidx.core.view.ContentInfoCompat$Builder.setClip(android.content.ClipData):androidx.core.view.ContentInfoCompat$Builder
        // invoke: androidx.core.view.ContentInfoCompat$Builder.build():androidx.core.view.ContentInfoCompat
        // invoke: androidx.core.view.ContentInfoCompat$Builder.<init>(androidx.core.view.ContentInfoCompat):void
        // invoke: android.content.ClipData.getDescription():android.content.ClipDescription
        // invoke: androidx.core.view.ContentInfoCompat.buildClipData(android.content.ClipDescription, java.util.List):android.content.ClipData
        // invoke: androidx.core.view.ContentInfoCompat$Builder.setClip(android.content.ClipData):androidx.core.view.ContentInfoCompat$Builder
        // invoke: androidx.core.view.ContentInfoCompat$Builder.build():androidx.core.view.ContentInfoCompat
        // invoke: android.util.Pair.create(java.lang.Object, java.lang.Object):android.util.Pair
    }
    public toString():java.lang.String {
        // registers=5, insnsUnits=110, instructions=50, tries=0
        // const-string: "ContentInfoCompat{clip="
        // const-string: ", source="
        // const-string: ", flags="
        // const-string: ""
        // const-string: ", hasLinkUri("
        // const-string: ")"
        // const-string: ", hasExtras"
        // const-string: "}"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.core.view.ContentInfoCompat->mClip:android.content.ClipData
        // field-ref: androidx.core.view.ContentInfoCompat->mSource:int
        // field-ref: androidx.core.view.ContentInfoCompat->mFlags:int
        // field-ref: androidx.core.view.ContentInfoCompat->mLinkUri:android.net.Uri
        // field-ref: androidx.core.view.ContentInfoCompat->mLinkUri:android.net.Uri
        // field-ref: androidx.core.view.ContentInfoCompat->mExtras:android.os.Bundle
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.content.ClipData.getDescription():android.content.ClipDescription
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.core.view.ContentInfoCompat.sourceToString(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.core.view.ContentInfoCompat.flagsToString(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
