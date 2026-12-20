package okhttp3.internal.io;
// SourceFile: FileSystem.java from classes2.dex
public  abstract interface FileSystem {
    public static final okhttp3.internal.io.FileSystem SYSTEM;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: okhttp3.internal.io.FileSystem$1
        // field-ref: okhttp3.internal.io.FileSystem->SYSTEM:okhttp3.internal.io.FileSystem
        // invoke: okhttp3.internal.io.FileSystem$1.<init>():void
    }
    public abstract appendingSink(java.io.File):okio.Sink {
    }
    public abstract delete(java.io.File):void {
    }
    public abstract deleteContents(java.io.File):void {
    }
    public abstract exists(java.io.File):boolean {
    }
    public abstract rename(java.io.File, java.io.File):void {
    }
    public abstract sink(java.io.File):okio.Sink {
    }
    public abstract size(java.io.File):long {
    }
    public abstract source(java.io.File):okio.Source {
    }
}
