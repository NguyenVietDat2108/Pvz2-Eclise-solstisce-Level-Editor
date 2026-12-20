package androidx.core.content;
// SourceFile: LocusIdCompat.java from classes.dex
public final class LocusIdCompat {
    private final java.lang.String mId;
    private final android.content.LocusId mWrapped;

    public <init>(java.lang.String):void {
        // registers=4, insnsUnits=30, instructions=16, tries=0
        // const-string: "id cannot be empty"
        // type-ref: java.lang.String
        // field-ref: androidx.core.content.LocusIdCompat->mId:java.lang.String
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.content.LocusIdCompat->mWrapped:android.content.LocusId
        // field-ref: androidx.core.content.LocusIdCompat->mWrapped:android.content.LocusId
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.core.util.Preconditions.checkStringNotEmpty(java.lang.CharSequence, java.lang.Object):java.lang.CharSequence
        // invoke: androidx.core.content.LocusIdCompat$Api29Impl.create(java.lang.String):android.content.LocusId
    }
    private getSanitizedId():java.lang.String {
        // registers=3, insnsUnits=24, instructions=11, tries=0
        // const-string: "_chars"
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.core.content.LocusIdCompat->mId:java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public static toLocusIdCompat(android.content.LocusId):androidx.core.content.LocusIdCompat {
        // registers=3, insnsUnits=23, instructions=11, tries=0
        // const-string: "locusId cannot be null"
        // const-string: "id cannot be empty"
        // type-ref: androidx.core.content.LocusIdCompat
        // type-ref: java.lang.String
        // invoke: androidx.core.util.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.core.content.LocusIdCompat$Api29Impl.getId(android.content.LocusId):java.lang.String
        // invoke: androidx.core.util.Preconditions.checkStringNotEmpty(java.lang.CharSequence, java.lang.Object):java.lang.CharSequence
        // invoke: androidx.core.content.LocusIdCompat.<init>(java.lang.String):void
    }
    public equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=39, instructions=24, tries=0
        // type-ref: androidx.core.content.LocusIdCompat
        // field-ref: androidx.core.content.LocusIdCompat->mId:java.lang.String
        // field-ref: androidx.core.content.LocusIdCompat->mId:java.lang.String
        // field-ref: androidx.core.content.LocusIdCompat->mId:java.lang.String
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public getId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.content.LocusIdCompat->mId:java.lang.String
    }
    public hashCode():int {
        // registers=3, insnsUnits=14, instructions=9, tries=0
        // field-ref: androidx.core.content.LocusIdCompat->mId:java.lang.String
        // invoke: java.lang.String.hashCode():int
    }
    public toLocusId():android.content.LocusId {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.content.LocusIdCompat->mWrapped:android.content.LocusId
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=27, instructions=12, tries=0
        // const-string: "LocusIdCompat["
        // const-string: "]"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.core.content.LocusIdCompat.getSanitizedId():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
