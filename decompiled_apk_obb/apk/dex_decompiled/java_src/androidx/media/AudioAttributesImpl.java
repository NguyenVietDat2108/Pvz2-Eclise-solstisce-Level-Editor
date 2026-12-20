package androidx.media;
// SourceFile: AudioAttributesImpl.java from classes.dex
abstract interface AudioAttributesImpl implements androidx.versionedparcelable.VersionedParcelable {
    public abstract getAudioAttributes():java.lang.Object {
    }
    public abstract getContentType():int {
    }
    public abstract getFlags():int {
    }
    public abstract getLegacyStreamType():int {
    }
    public abstract getRawLegacyStreamType():int {
    }
    public abstract getUsage():int {
    }
    public abstract getVolumeControlStream():int {
    }
    public abstract toBundle():android.os.Bundle {
    }
}
