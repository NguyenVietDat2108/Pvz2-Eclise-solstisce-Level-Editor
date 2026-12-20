package okhttp3.internal.io;
// SourceFile: FileSystem.java from classes2.dex
class FileSystem$1 implements okhttp3.internal.io.FileSystem {
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public appendingSink(java.io.File):okio.Sink {
        // registers=3, insnsUnits=17, instructions=9, tries=1
        // invoke: okio.Okio.appendingSink(java.io.File):okio.Sink
        // invoke: java.io.File.getParentFile():java.io.File
        // invoke: java.io.File.mkdirs():boolean
        // invoke: okio.Okio.appendingSink(java.io.File):okio.Sink
    }
    public delete(java.io.File):void {
        // registers=5, insnsUnits=37, instructions=18, tries=0
        // const-string: "failed to delete "
        // type-ref: java.io.IOException
        // type-ref: java.lang.StringBuilder
        // invoke: java.io.File.delete():boolean
        // invoke: java.io.File.exists():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    public deleteContents(java.io.File):void {
        // registers=6, insnsUnits=79, instructions=39, tries=0
        // const-string: "failed to delete "
        // const-string: "not a readable directory: "
        // type-ref: java.io.IOException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.IOException
        // type-ref: java.lang.StringBuilder
        // invoke: java.io.File.listFiles():java.io.File[]
        // invoke: java.io.File.isDirectory():boolean
        // invoke: okhttp3.internal.io.FileSystem$1.deleteContents(java.io.File):void
        // invoke: java.io.File.delete():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.IOException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    public exists(java.io.File):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: java.io.File.exists():boolean
    }
    public rename(java.io.File, java.io.File):void {
        // registers=6, insnsUnits=41, instructions=18, tries=0
        // const-string: "failed to rename "
        // const-string: " to "
        // type-ref: java.io.IOException
        // type-ref: java.lang.StringBuilder
        // invoke: okhttp3.internal.io.FileSystem$1.delete(java.io.File):void
        // invoke: java.io.File.renameTo(java.io.File):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    public sink(java.io.File):okio.Sink {
        // registers=3, insnsUnits=17, instructions=9, tries=1
        // invoke: okio.Okio.sink(java.io.File):okio.Sink
        // invoke: java.io.File.getParentFile():java.io.File
        // invoke: java.io.File.mkdirs():boolean
        // invoke: okio.Okio.sink(java.io.File):okio.Sink
    }
    public size(java.io.File):long {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: java.io.File.length():long
    }
    public source(java.io.File):okio.Source {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: okio.Okio.source(java.io.File):okio.Source
    }
}
