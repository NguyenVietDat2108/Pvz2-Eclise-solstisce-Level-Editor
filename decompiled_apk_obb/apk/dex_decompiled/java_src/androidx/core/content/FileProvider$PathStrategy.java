package androidx.core.content;
// SourceFile: FileProvider.java from classes.dex
abstract interface FileProvider$PathStrategy {
    public abstract getFileForUri(android.net.Uri):java.io.File {
    }
    public abstract getUriForFile(java.io.File):android.net.Uri {
    }
}
