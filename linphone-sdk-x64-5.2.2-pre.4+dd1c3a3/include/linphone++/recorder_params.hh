/*
Copyright (C) 2017 Belledonne Communications SARL

This program is free software; you can redistribute it and/or
modify it under the terms of the GNU General Public License
as published by the Free Software Foundation; either version 2
of the License, or (at your option) any later version.

This program is distributed in the hope that it will be useful,
but WITHOUT ANY WARRANTY; without even the implied warranty of
MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
GNU General Public License for more details.

You should have received a copy of the GNU General Public License
along with this program; if not, write to the Free Software
Foundation, Inc., 51 Franklin Street, Fifth Floor, Boston, MA  02110-1301, USA.
*/

#ifndef _LINPHONE_RECORDER_PARAMS_HH
#define _LINPHONE_RECORDER_PARAMS_HH

#include <string>
#include "enums.hh"
#include "object.hh"




struct _LinphoneRecorderParams;


namespace linphone {

	class AudioDevice;
	class RecorderParams;

	/**
	 * @brief Object containing various parameters of a @ref Recorder. 
	 *
	 */
	class RecorderParams: public Object {
	
		public:

			LINPHONECXX_PUBLIC RecorderParams(void *ptr, bool takeRef=true);
			LINPHONECXX_PUBLIC _LinphoneRecorderParams *cPtr() {return (_LinphoneRecorderParams *)mPrivPtr;}

	
		public:
			
		
			/**
			 * @brief Retrieve the @ref AudioDevice object. 
			 *
			 * @return the @ref AudioDevice object.   
			 */
			LINPHONECXX_PUBLIC std::shared_ptr<const linphone::AudioDevice> getAudioDevice() const;
			
			/**
			 * @brief Set the @ref AudioDevice object. 
			 *
			 * @param device The @ref AudioDevice object to set.   
			 */
			LINPHONECXX_PUBLIC void setAudioDevice(const std::shared_ptr<const linphone::AudioDevice> & device);
			
			/**
			 * @brief Retrieves the @ref RecorderFileFormat. 
			 *
			 * @return the @ref RecorderFileFormat. 
			 */
			LINPHONECXX_PUBLIC linphone::RecorderFileFormat getFileFormat() const;
			
			/**
			 * @brief Set the @ref RecorderFileFormat. 
			 *
			 * @param format The @ref RecorderFileFormat to set. 
			 */
			LINPHONECXX_PUBLIC void setFileFormat(linphone::RecorderFileFormat format);
			
			/**
			 * @brief Retrieves the video codec. 
			 *
			 * @return the video codec.   
			 */
			LINPHONECXX_PUBLIC std::string getVideoCodec() const;
			
			/**
			 * @brief Set the video codec. 
			 *
			 * @param videoCodec The video codec to set.   
			 */
			LINPHONECXX_PUBLIC void setVideoCodec(const std::string & videoCodec);
			
			/**
			 * @brief Retrieves the webcam name. 
			 *
			 * @return the webcam name.   
			 */
			LINPHONECXX_PUBLIC std::string getWebcamName() const;
			
			/**
			 * @brief Set the webcam name. 
			 *
			 * @param webcamName The webcam name to set.   
			 */
			LINPHONECXX_PUBLIC void setWebcamName(const std::string & webcamName);
			
			/**
			 * @brief Retrieves the window id. 
			 *
			 * @return the window id.   
			 */
			LINPHONECXX_PUBLIC void * getWindowId() const;
			
			/**
			 * @brief Set the window id. 
			 *
			 * @param windowId The window id to set.   
			 */
			LINPHONECXX_PUBLIC void setWindowId(void * windowId);
			
			/**
			 * @brief Clone a @ref RecorderParams object. 
			 *
			 * @return the cloned @ref RecorderParams object.   
			 */
			LINPHONECXX_PUBLIC std::shared_ptr<linphone::RecorderParams> clone() const;
			
			
	};

};

#endif // _LINPHONE_RECORDER_PARAMS_HH
