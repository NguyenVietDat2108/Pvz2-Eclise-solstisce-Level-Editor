package androidx.core.content;
// SourceFile: FileProvider.java from classes.dex
class FileProvider$SimplePathStrategy implements androidx.core.content.FileProvider$PathStrategy {
    private final java.lang.String mAuthority;
    private final java.util.HashMap mRoots;

    <init>(java.lang.String):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // type-ref: java.util.HashMap
        // field-ref: androidx.core.content.FileProvider$SimplePathStrategy->mRoots:java.util.HashMap
        // field-ref: androidx.core.content.FileProvider$SimplePathStrategy->mAuthority:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
    }
    addRoot(java.lang.String, java.io.File):void {
        // registers=6, insnsUnits=48, instructions=23, tries=1
        // const-string: "Failed to resolve canonical path for "
        // const-string: "Name must not be empty"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: androidx.core.content.FileProvider$SimplePathStrategy->mRoots:java.util.HashMap
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.io.File.getCanonicalFile():java.io.File
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public getFileForUri(android.net.Uri):java.io.File {
        // registers=6, insnsUnits=116, instructions=56, tries=1
        // const-string: "Resolved path jumped beyond configured root"
        // const-string: "Failed to resolve canonical path for "
        // const-string: "Unable to find configured root for "
        // type-ref: java.io.File
        // type-ref: java.io.File
        // type-ref: java.lang.SecurityException
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.core.content.FileProvider$SimplePathStrategy->mRoots:java.util.HashMap
        // invoke: android.net.Uri.getEncodedPath():java.lang.String
        // invoke: java.lang.String.indexOf(int, int):int
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: android.net.Uri.decode(java.lang.String):java.lang.String
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: android.net.Uri.decode(java.lang.String):java.lang.String
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: java.io.File.getCanonicalFile():java.io.File
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.SecurityException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public getUriForFile(java.io.File):android.net.Uri {
        // registers=7, insnsUnits=214, instructions=105, tries=1
        // const-string: "/"
        // const-string: "content"
        // const-string: "Failed to find configured root that contains "
        // const-string: "Failed to resolve canonical path for "
        // type-ref: java.util.Map$Entry
        // type-ref: java.io.File
        // type-ref: java.io.File
        // type-ref: java.io.File
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String
        // type-ref: android.net.Uri$Builder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.core.content.FileProvider$SimplePathStrategy->mRoots:java.util.HashMap
        // field-ref: androidx.core.content.FileProvider$SimplePathStrategy->mAuthority:java.lang.String
        // invoke: java.io.File.getCanonicalPath():java.lang.String
        // invoke: java.util.HashMap.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.length():int
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: java.lang.String.endsWith(java.lang.String):boolean
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: android.net.Uri.encode(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: android.net.Uri.encode(java.lang.String, java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.net.Uri$Builder.<init>():void
        // invoke: android.net.Uri$Builder.scheme(java.lang.String):android.net.Uri$Builder
        // invoke: android.net.Uri$Builder.authority(java.lang.String):android.net.Uri$Builder
        // invoke: android.net.Uri$Builder.encodedPath(java.lang.String):android.net.Uri$Builder
        // invoke: android.net.Uri$Builder.build():android.net.Uri
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
}
