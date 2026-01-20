package edu.nju;

import java.io.IOException;
import java.io.File;
import java.nio.file.Files;

/**
 * format : dir/subdir/.../
 */
public class DirEntry extends Entry{
    public DirEntry(String classpath) {
        super(classpath);
    }

    @Override
    public byte[] readClassFile(String className) throws IOException {
        // TODO
        String fullPath = classpath + File.separator + className;
        File file = new File(fullPath);
        if (!file.exists()) return null;
        return IOUtil.readFileByBytes(Files.newInputStream(file.toPath()));
    }
}
