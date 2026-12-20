package androidx.core.content;
// SourceFile: MimeTypeFilter.java from classes.dex
public final class MimeTypeFilter {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static matches(java.lang.String, java.lang.String[]):java.lang.String {
        // registers=8, insnsUnits=31, instructions=19, tries=0
        // const-string: "/"
        // invoke: java.lang.String.split(java.lang.String):java.lang.String[]
        // invoke: java.lang.String.split(java.lang.String):java.lang.String[]
        // invoke: androidx.core.content.MimeTypeFilter.mimeTypeAgainstFilter(java.lang.String[], java.lang.String[]):boolean
    }
    public static matches(java.lang.String[], java.lang.String):java.lang.String {
        // registers=8, insnsUnits=31, instructions=19, tries=0
        // const-string: "/"
        // invoke: java.lang.String.split(java.lang.String):java.lang.String[]
        // invoke: java.lang.String.split(java.lang.String):java.lang.String[]
        // invoke: androidx.core.content.MimeTypeFilter.mimeTypeAgainstFilter(java.lang.String[], java.lang.String[]):boolean
    }
    public static matches(java.lang.String, java.lang.String):boolean {
        // registers=3, insnsUnits=19, instructions=11, tries=0
        // const-string: "/"
        // invoke: java.lang.String.split(java.lang.String):java.lang.String[]
        // invoke: java.lang.String.split(java.lang.String):java.lang.String[]
        // invoke: androidx.core.content.MimeTypeFilter.mimeTypeAgainstFilter(java.lang.String[], java.lang.String[]):boolean
    }
    public static matchesMany(java.lang.String[], java.lang.String):java.lang.String[] {
        // registers=8, insnsUnits=51, instructions=27, tries=0
        // const-string: "/"
        // type-ref: java.lang.String[]
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.lang.String.split(java.lang.String):java.lang.String[]
        // invoke: java.lang.String.split(java.lang.String):java.lang.String[]
        // invoke: androidx.core.content.MimeTypeFilter.mimeTypeAgainstFilter(java.lang.String[], java.lang.String[]):boolean
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.toArray(java.lang.Object[]):java.lang.Object[]
    }
    private static mimeTypeAgainstFilter(java.lang.String[], java.lang.String[]):boolean {
        // registers=7, insnsUnits=83, instructions=46, tries=0
        // const-string: "*"
        // const-string: "Ill-formatted MIME type filter. Type or subtype empty."
        // const-string: "Ill-formatted MIME type filter. Must be type/subtype."
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
}
